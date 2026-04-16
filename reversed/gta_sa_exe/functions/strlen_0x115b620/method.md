# Function: `_strlen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115b620` |
| **Signature** | `size_t _strlen(char * _Str)` |
| **Return Type** | `typedef size_t uint` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 _strlen

Library: Visual Studio
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Str | char * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x115b620\n0x115b62a"]
    BB1["Block 1\n0x115b62a\n0x115b62a"]
    BB2["Block 2\n0x115b62c\n0x115b633"]
    BB3["Block 3\n0x115b650\n0x115b666"]
    BB4["Block 4\n0x115b668\n0x115b66d"]
    BB5["Block 5\n0x115b6a1\n0x115b6aa"]
    BB6["Block 6\n0x115b66f\n0x115b671"]
    BB7["Block 7\n0x115b697\n0x115b6a0"]
    BB8["Block 8\n0x115b673\n0x115b678"]
    BB9["Block 9\n0x115b68d\n0x115b696"]
    BB10["Block 10\n0x115b67a\n0x115b67f"]
    BB11["Block 11\n0x115b683\n0x115b68c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB1
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115b620 | 0x115b62a | 0 | 1 |
| 1 | 0x115b62a | 0x115b62a | 2 | 2 |
| 2 | 0x115b62c | 0x115b633 | 1 | 2 |
| 3 | 0x115b650 | 0x115b666 | 3 | 2 |
| 4 | 0x115b668 | 0x115b66d | 1 | 2 |
| 5 | 0x115b6a1 | 0x115b6aa | 1 | 0 |
| 6 | 0x115b66f | 0x115b671 | 1 | 2 |
| 7 | 0x115b697 | 0x115b6a0 | 1 | 0 |
| 8 | 0x115b673 | 0x115b678 | 1 | 2 |
| 9 | 0x115b68d | 0x115b696 | 1 | 0 |
| 10 | 0x115b67a | 0x115b67f | 1 | 2 |
| 11 | 0x115b683 | 0x115b68c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Str` | param | 1 |
| `puVar2` | local | 9 |
| `puVar3` | local | 1 |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Str | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _strlen["_strlen"]
    FUN_0114cdc0_caller["FUN_0114cdc0"]
    FUN_0114cdc0_caller --> _strlen
    FUN_0116a160_caller["FUN_0116a160"]
    FUN_0116a160_caller --> _strlen
    FUN_01154030_caller["FUN_01154030"]
    FUN_01154030_caller --> _strlen
    FUN_010233c0_caller["FUN_010233c0"]
    FUN_010233c0_caller --> _strlen
    __woutput_caller["__woutput"]
    __woutput_caller --> _strlen
    _mbstowcs_caller["_mbstowcs"]
    _mbstowcs_caller --> _strlen
    FUN_01135e70_caller["FUN_01135e70"]
    FUN_01135e70_caller --> _strlen
    FUN_01023460_caller["FUN_01023460"]
    FUN_01023460_caller --> _strlen
    FUN_01169bc0_caller["FUN_01169bc0"]
    FUN_01169bc0_caller --> _strlen
    FUN_011d34d0_caller["FUN_011d34d0"]
    FUN_011d34d0_caller --> _strlen
    FUN_010216f0_caller["FUN_010216f0"]
    FUN_010216f0_caller --> _strlen
    FUN_01096900_caller["FUN_01096900"]
    FUN_01096900_caller --> _strlen
    FUN_00cc35a0_caller["FUN_00cc35a0"]
    FUN_00cc35a0_caller --> _strlen
    FUN_01169f00_caller["FUN_01169f00"]
    FUN_01169f00_caller --> _strlen
    __assert_caller["__assert"]
    __assert_caller --> _strlen
    FUN_011d2da0_caller["FUN_011d2da0"]
    FUN_011d2da0_caller --> _strlen
    FUN_00cc3cd0_caller["FUN_00cc3cd0"]
    FUN_00cc3cd0_caller --> _strlen
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0114cdc0` | `—` | `0x114cdc0` |
| `FUN_0116a160` | `—` | `0x116a160` |
| `FUN_01154030` | `—` | `0x1154030` |
| `FUN_010233c0` | `—` | `0x10233c0` |
| `__woutput` | `—` | `0x12ab790` |
| `_mbstowcs` | `—` | `0x12aa7a5` |
| `FUN_01135e70` | `—` | `0x1135e70` |
| `FUN_01023460` | `—` | `0x1023460` |
| `FUN_01169bc0` | `—` | `0x1169bc0` |
| `FUN_011d34d0` | `—` | `0x11d34d0` |
| `FUN_010216f0` | `—` | `0x10216f0` |
| `FUN_01096900` | `—` | `0x1096900` |
| `FUN_00cc35a0` | `—` | `0xcc35a0` |
| `FUN_01169f00` | `—` | `0x1169f00` |
| `__assert` | `—` | `0x12aa950` |
| `FUN_011d2da0` | `—` | `0x11d2da0` |
| `FUN_00cc3cd0` | `—` | `0xcc3cd0` |
| `FUN_012a4740` | `—` | `0x12a4740` |
| `FUN_0107e930` | `—` | `0x107e930` |
| `FUN_01097020` | `—` | `0x1097020` |
| `_getenv` | `—` | `0x12ad149` |
| `FUN_01156440` | `—` | `0x1156440` |
| `FUN_011d2020` | `—` | `0x11d2020` |
| `FUN_010235e0` | `—` | `0x10235e0` |
| `FUN_010872b0` | `—` | `0x10872b0` |
| `FUN_00cbf050` | `—` | `0xcbf050` |
| `FUN_01140b60` | `—` | `0x1140b60` |
| `FUN_011d2f10` | `—` | `0x11d2f10` |
| `FUN_01168fb0` | `—` | `0x1168fb0` |
| `FUN_011d2170` | `—` | `0x11d2170` |
| `FUN_01136990` | `—` | `0x1136990` |
| `FUN_011d33c0` | `—` | `0x11d33c0` |
| `_sscanf` | `—` | `0x12aad25` |
| `FUN_011d3420` | `—` | `0x11d3420` |
| `FUN_0107ed20` | `—` | `0x107ed20` |
| `FUN_0113eca0` | `—` | `0x113eca0` |
| `FUN_01023230` | `—` | `0x1023230` |
| `FUN_01023190` | `—` | `0x1023190` |
| `FUN_00cc3c30` | `—` | `0xcc3c30` |
| `__output` | `—` | `0x115de75` |
| `__shift` | `—` | `0x11615b3` |
| `FUN_01023060` | `—` | `0x1023060` |
| `__NMSG_WRITE` | `—` | `0x115fd84` |
| `FUN_01088250` | `—` | `0x1088250` |
| `FUN_010212e0` | `—` | `0x10212e0` |
| `FUN_01169bf0` | `—` | `0x1169bf0` |
| `FUN_00cc3e30` | `—` | `0xcc3e30` |
| `__tzset` | `—` | `0x12aaf26` |
| `FUN_01140870` | `—` | `0x1140870` |
| `FUN_012a3a90` | `—` | `0x12a3a90` |
| `length` | `—` | `0xcc23a0` |
| `FUN_012a69a0` | `—` | `0x12a69a0` |
| `___convertcp` | `—` | `0x11637df` |
| `FUN_011d21c0` | `—` | `0x11d21c0` |
| `__fptostr` | `—` | `0x1164498` |
| `FUN_011d2850` | `—` | `0x11d2850` |
| `FUN_01135b20` | `—` | `0x1135b20` |
| `FUN_01135500` | `—` | `0x1135500` |
| `FUN_01088f40` | `—` | `0x1088f40` |
| `FUN_011561d0` | `—` | `0x11561d0` |
| `___security_error_handler` | `—` | `0x116310b` |
| `FUN_01169c90` | `—` | `0x1169c90` |
| `FUN_01024050` | `—` | `0x1024050` |
| `exception` | `exception` | `0x115b875` |
| `FUN_010899d0` | `—` | `0x10899d0` |
| `FUN_011d23b0` | `—` | `0x11d23b0` |
| `FUN_01169330` | `—` | `0x1169330` |
| `FUN_00cc3770` | `—` | `0xcc3770` |
| `FUN_01023500` | `—` | `0x1023500` |
| `___crtsetenv` | `—` | `0x12ada12` |
| `__strdup` | `—` | `0x12adbe7` |
| `FUN_011686c0` | `—` | `0x11686c0` |
| `FUN_00cc32e0` | `—` | `0xcc32e0` |

## Reference Graph

**Incoming:** 115 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc3eeb` | FUN_00cc3e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11631b2` | ___security_error_handler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11631c3` | ___security_error_handler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11631e6` | ___security_error_handler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1163854` | ___convertcp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc23a7` | length | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbf19a` | FUN_00cbf050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbf1dc` | FUN_00cbf050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115b890` | exception::exception | exception | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc32e8` | FUN_00cc32e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc3302` | FUN_00cc32e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc35bd` | FUN_00cc35a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc377a` | FUN_00cc3770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc3c40` | FUN_00cc3c30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc3ce0` | FUN_00cc3cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1021323` | FUN_010212e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11686cd` | FUN_011686c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x102172e` | FUN_010216f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11691ee` | FUN_01168fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1169344` | FUN_01169330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116938a` | FUN_01169330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1169567` | FUN_01169330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1169c27` | FUN_01169bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1169bc8` | FUN_01169bc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1169cc9` | FUN_01169c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1169d95` | FUN_01169c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1169dc0` | FUN_01169c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1169deb` | FUN_01169c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1169e0d` | FUN_01169c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a474a` | FUN_012a4740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a4760` | FUN_012a4740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aa881` | _mbstowcs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023079` | FUN_01023060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x102309c` | FUN_01023060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1169f30` | FUN_01169f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116a17e` | FUN_0116a160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10231b7` | FUN_01023190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023257` | FUN_01023230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10233e7` | FUN_010233c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023487` | FUN_01023460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023527` | FUN_01023500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023607` | FUN_010235e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113550b` | FUN_01135500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1024077` | FUN_01024050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107e993` | FUN_0107e930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107ed31` | FUN_0107ed20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10872e7` | FUN_010872b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1087340` | FUN_010872b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1088368` | FUN_01088250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1088384` | FUN_01088250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1088fa4` | FUN_01088f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1089a5c` | FUN_010899d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1135eb8` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1096a04` | FUN_01096900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x109703a` | FUN_01097020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1135b58` | FUN_01135b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1135b74` | FUN_01135b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136a21` | FUN_01136990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1140b9c` | FUN_01140b60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114087d` | FUN_01140870 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11408e9` | FUN_01140870 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113eeea` | FUN_0113eca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114ce27` | FUN_0114cdc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114ce43` | FUN_0114cdc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115412d` | FUN_01154030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1156249` | FUN_011561d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11562cf` | FUN_011561d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1156352` | FUN_011561d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1156363` | FUN_011561d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1156376` | FUN_011561d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115638d` | FUN_011561d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1156464` | FUN_01156440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1156472` | FUN_01156440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1156482` | FUN_01156440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1156493` | FUN_01156440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115fe25` | __NMSG_WRITE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115fe34` | __NMSG_WRITE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115fe54` | __NMSG_WRITE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115fe61` | __NMSG_WRITE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115fec7` | __NMSG_WRITE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11615bb` | __shift | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11644f9` | __fptostr | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aa9f4` | __assert | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aaa05` | __assert | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aaa5d` | __assert | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aaa72` | __assert | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aabb4` | __assert | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aabf0` | __assert | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aabfe` | __assert | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aac1c` | __assert | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d205a` | FUN_011d2020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d2069` | FUN_011d2020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d217a` | FUN_011d2170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d2189` | FUN_011d2170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d228c` | FUN_011d21c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d254f` | FUN_011d23b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d2563` | FUN_011d23b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d28e0` | FUN_011d2850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d2dcf` | FUN_011d2da0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d2f80` | FUN_011d2f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d33da` | FUN_011d33c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d33e9` | FUN_011d33c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d3452` | FUN_011d3420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d3584` | FUN_011d34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a6a12` | FUN_012a69a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a3a9f` | FUN_012a3a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aad3c` | _sscanf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aaf95` | __tzset | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ad187` | _getenv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ad192` | _getenv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12adb71` | ___crtsetenv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12adbf1` | __strdup | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115e32c` | __output | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12abc84` | __woutput | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1160104` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
