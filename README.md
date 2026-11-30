# gdi32full

What `gdi32full` looks like in every Windows build since Windows 10: its classes,
functions, types and vtables, recovered by [Windissect](https://github.com/razecrs/windissect).

47 distinct binaries so far. Each is one commit, tagged `bin-<key>`.
`windows.json` lists every Windows build and the binary it shipped.

Commits follow build numbers, not release dates. Windows 10 kept getting updates after
Windows 11 began, so a 2025 Windows 10 binary can sit before a 2021 Windows 11 one, and
neighbouring commits can be different Windows versions: compare two specific binaries
rather than reading a big diff between neighbours as one update.

Unofficial: not affiliated with or endorsed by Microsoft. This is analysis output only;
no Microsoft binaries or PDBs are stored here.

## Read it

- `headers/`: recovered C++ class headers.
- `rust/`: generated Rust bindings.
- `structure/`: everything Windissect knows, without addresses, one record per line.
  This is the part to diff.
- `layout/`: the addresses, by record.

## Compare two binaries

```sh
git diff bin-<old key> bin-<new key> -- structure headers
```

The full IR of each binary, with the evidence behind every claim, is attached to the
release of the same name. Without it, rebuild everything but the evidence from the repo:

```sh
windissect rewindows join . --without-build --out ir.json
windissect diff old.json ir.json --markdown-out changes.md
```

Binaries and PDBs come from Microsoft's symbol server, found through
[Winbindex](https://winbindex.m417z.com) by m417z.

## Binaries

| binary | first shipped in | analysis |
| --- | --- | ---: |
| `1468635937-9A1C5DBA389740BA8568049E4C060349-1` | Windows 10.0.14393.0 | 3 |
| `1473957565-B6CA1D7427B24B2EAC371E27BCCBB4EF-1` | Windows 10.0.14393.222 | 3 |
| `1478082622-EDD3B562C327437EA507398DD6F37A67-1` | Windows 10.0.14393.447 | 3 |
| `1481276475-E109B8C89E4F4B7EA033563BC41D90F9-1` | Windows 10.0.14393.571 | 3 |
| `1488609047-325EF0E0AB4A4A30B4EF4EF0B2058FDA-1` | Windows 10.0.14393.953 | 3 |
| `1490679137-4EAA9591DBF94A349FFAAA2D02F51696-1` | Windows 10.0.14393.1066 | 3 |
| `1493337545-3CF430FEF99A4A13AD88D664E9876A44-1` | Windows 10.0.14393.1198 | 3 |
| `1496481067-5B3CC5858EFC47C690B376FAF1F8CEF5-1` | Windows 10.0.14393.1358 | 3 |
| `1504761517-92C4EE7B31F44968A5914A66F3A5D6F9-1` | Windows 10.0.14393.1715 | 3 |
| `1505701754-6CF7ACD20E324FEE9D332A25EB435A16-1` | Windows 10.0.14393.1770 | 3 |
| `1528436811-11F4E67FE99E46EDAE2BEB983B55D674-1` | Windows 10.0.14393.2312 | 3 |
| `1535428207-523EE7DEE09B4620AAF710E5F8936B65-1` | Windows 10.0.14393.2485 | 3 |
| `1538693088-FD7932FF17FA4D29981BFCDABD37C68F-1` | Windows 10.0.14393.2551 | 3 |
| `1543900669-ABBDA1C21B5649D9BF3E03DFC15832A6-1` | Windows 10.0.14393.2665 | 3 |
| `1549419248-263BE087DF1D44CCAC8FCA6CAE8C7EE3-1` | Windows 10.0.14393.2791 | 3 |
| `1552542615-EADF974928F2408C90894695F02FD397-1` | Windows 10.0.14393.2879 | 3 |
| `1554178534-D7FA308C27BF44C1A8F53DA5472FAFDA-1` | Windows 10.0.14393.2906 | 3 |
| `1554861326-9D1A2201FC244D34AC39127D61C4EE47-1` | Windows 10.0.14393.2941 | 3 |
| `1559282661-B08BC255CE2D4A74B9B5C915004A421F-1` | Windows 10.0.14393.3025 | 3 |
| `1562213833-A1DBF30098BB4036879A661309E5017E-1` | Windows 10.0.14393.3085 | 3 |
| `1564111666-E75E7C9D8DAD4D5485AC96EC2AF70F5D-1` | Windows 10.0.14393.3144 | 3 |
| `1565167957-751A7035CBA24183951A524CB29CC09A-1` | Windows 10.0.14393.3181 | 3 |
| `1567213486-B168C2C7950347E2865C38EA3A3A9AAE-1` | Windows 10.0.14393.3204 | 3 |
| `1568173473-0A74CC24C9B74F3B945F71FCD357D887-1` | Windows 10.0.14393.3242 | 3 |
| `1571290956-E5DB72D1B098491F9060CFA70E457873-1` | Windows 10.0.14393.3326 | 3 |
| `1574895223-FB0870C2B2904E00B4DD6D9B139431AB-1` | Windows 10.0.14393.3384 | 3 |
| `1576815894-93E444C6EBDF40959833645CBF90CB99-1` | Windows 10.0.14393.3443 | 3 |
| `1583304195-8C947FDC7D2B41BBACEBAE54C37B264F-1` | Windows 10.0.14393.3564 | 3 |
| `1586316597-47CD98CB484B4FD38F17C983EF181110-1` | Windows 10.0.14393.3630 | 3 |
| `1588641878-A42FB657A83B4DA5A39318676E29BC71-1` | Windows 10.0.14393.3686 | 3 |
| `1591074289-981B2B2A5B6342ABA191B9F742FD03A0-1` | Windows 10.0.14393.3750 | 3 |
| `1592267950-5177670AF0914E6EB15A69C6F20411FA-1` | Windows 10.0.14393.3755 | 3 |
| `1594191144-BDBD1AA44B7A474B9F47A103ED6701B5-1` | Windows 10.0.14393.3808 | 3 |
| `1596751921-16A437AA64AE4B178BF54DA177A26A71-1` | Windows 10.0.14393.3866 | 3 |
| `1599025361-CC72220C9677452580DBD1D1B9A34EC3-1` | Windows 10.0.14393.3930 | 3 |
| `1601699539-40A1FDB4E7404E1B850B2A679A410E62-1` | Windows 10.0.14393.3986 | 3 |
| `1606970857-B32AFAA6FD1A4BF29876C2E925981674-1` | Windows 10.0.14393.4104 | 3 |
| `1610059315-8322735972A347D1908DDEB90933D5F8-1` | Windows 10.0.14393.4169 | 3 |
| `1614834062-1AEB2CE94B75419E9B5356CF12CF30AB-1` | Windows 10.0.14393.4283 | 3 |
| `1617867144-5739546DA5AD40A38FDA5FD86819FC14-1` | Windows 10.0.14393.4350 | 3 |
| `1625505318-831644628CB74641864494D559137416-1` | Windows 10.0.14393.4530 | 3 |
| `1633411250-42E5B61D36AF404DBB3C21D74D773AE0-1` | Windows 10.0.14393.4704 | 3 |
| `1641358362-3C448F86A88B451BBB8D72383A92E255-1` | Windows 10.0.14393.4886 | 3 |
| `1651288666-15D352289151460FBF71CB52D19309C9-1` | Windows 10.0.14393.5125 | 3 |
| `1652585035-747C73435FBD4F1784BB0FB4F88D5496-1` | Windows 10.0.14393.5127 | 3 |
| `1662500376-A9D32143166946498ADE0E377D69532F-1` | Windows 10.0.14393.5356 | 3 |
| `1664518840-8378A0B1D93342598CA5C528CD7EA6A1-1` | Windows 10.0.14393.5427 | 3 |
