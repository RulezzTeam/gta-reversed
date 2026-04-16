# Function: `FUN_0061e8e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61e8e0` |
| **Signature** | `undefined FUN_0061e8e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x61e8e0\n0x61e8f0"]
    BB1["Block 1\n0x61e8f2\n0x61e8f6"]
    BB2["Block 2\n0x61e8f8\n0x61e906"]
    BB3["Block 3\n0x61e908\n0x61e90d"]
    BB4["Block 4\n0x61e90f\n0x61e91a"]
    BB5["Block 5\n0x61e91c\n0x61e920"]
    BB6["Block 6\n0x61e925\n0x61e928"]
    BB7["Block 7\n0x61e92c\n0x61e947"]
    BB8["Block 8\n0x61e949\n0x61e94d"]
    BB9["Block 9\n0x61e94f\n0x61e95f"]
    BB10["Block 10\n0x61e961\n0x61e965"]
    BB11["Block 11\n0x61e967\n0x61e977"]
    BB12["Block 12\n0x61e979\n0x61e97d"]
    BB13["Block 13\n0x61e97f\n0x61e98f"]
    BB14["Block 14\n0x61e991\n0x61e995"]
    BB15["Block 15\n0x61e997\n0x61e9a7"]
    BB16["Block 16\n0x61e9a9\n0x61e9ad"]
    BB17["Block 17\n0x61e9af\n0x61e9c4"]
    BB18["Block 18\n0x61e9ca\n0x61e9d3"]
    BB19["Block 19\n0x61e9d9\n0x61e9e4"]
    BB20["Block 20\n0x61e9ea\n0x61ea07"]
    BB21["Block 21\n0x61ea09\n0x61ea26"]
    BB22["Block 22\n0x61ea28\n0x61ea45"]
    BB23["Block 23\n0x61ea47\n0x61ea64"]
    BB24["Block 24\n0x61ea66\n0x61ea9a"]
    BB25["Block 25\n0x61ea9c\n0x61eaa8"]
    BB26["Block 26\n0x61eaaf\n0x61ead2"]
    BB27["Block 27\n0x61ead4\n0x61eadd"]
    BB28["Block 28\n0x61eadf\n0x61eae2"]
    BB29["Block 29\n0x61eae4\n0x61eae7"]
    BB30["Block 30\n0x61eae9\n0x61eafb"]
    BB31["Block 31\n0x61eafe\n0x61eb03"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB31
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB26
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB26
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB26
    BB24 -->|"branch false"| BB31
    BB24 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB31
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61e8e0 | 0x61e8f0 | 0 | 2 |
| 1 | 0x61e8f2 | 0x61e8f6 | 1 | 2 |
| 2 | 0x61e8f8 | 0x61e906 | 1 | 2 |
| 3 | 0x61e908 | 0x61e90d | 1 | 2 |
| 4 | 0x61e90f | 0x61e91a | 1 | 2 |
| 5 | 0x61e91c | 0x61e920 | 1 | 1 |
| 6 | 0x61e925 | 0x61e928 | 3 | 1 |
| 7 | 0x61e92c | 0x61e947 | 4 | 2 |
| 8 | 0x61e949 | 0x61e94d | 1 | 1 |
| 9 | 0x61e94f | 0x61e95f | 2 | 2 |
| 10 | 0x61e961 | 0x61e965 | 1 | 1 |
| 11 | 0x61e967 | 0x61e977 | 2 | 2 |
| 12 | 0x61e979 | 0x61e97d | 1 | 1 |
| 13 | 0x61e97f | 0x61e98f | 2 | 2 |
| 14 | 0x61e991 | 0x61e995 | 1 | 1 |
| 15 | 0x61e997 | 0x61e9a7 | 2 | 2 |
| 16 | 0x61e9a9 | 0x61e9ad | 1 | 1 |
| 17 | 0x61e9af | 0x61e9c4 | 2 | 2 |
| 18 | 0x61e9ca | 0x61e9d3 | 1 | 2 |
| 19 | 0x61e9d9 | 0x61e9e4 | 1 | 2 |
| 20 | 0x61e9ea | 0x61ea07 | 1 | 2 |
| 21 | 0x61ea09 | 0x61ea26 | 1 | 2 |
| 22 | 0x61ea28 | 0x61ea45 | 1 | 2 |
| 23 | 0x61ea47 | 0x61ea64 | 1 | 2 |
| 24 | 0x61ea66 | 0x61ea9a | 4 | 2 |
| 25 | 0x61ea9c | 0x61eaa8 | 1 | 0 |
| 26 | 0x61eaaf | 0x61ead2 | 3 | 2 |
| 27 | 0x61ead4 | 0x61eadd | 1 | 2 |
| 28 | 0x61eadf | 0x61eae2 | 1 | 2 |
| 29 | 0x61eae4 | 0x61eae7 | 1 | 2 |
| 30 | 0x61eae9 | 0x61eafb | 1 | 1 |
| 31 | 0x61eafe | 0x61eb03 | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iVar4` | local | 6 |
| `iVar5` | local | 2 |
| `iVar6` | local | 1 |
| `iVar7` | local | 1 |
| `iVar8` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pbVar1` | local | 1 |
| `sVar3` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4cea80, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5dec00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x609560, 8) |
| call_arg | callee: (ram, 0x53fd30, 8) |
| call_arg | callee: (ram, 0x53fd30, 8) |
| call_arg | callee: (ram, 0x53fc90, 8) |
| call_arg | callee: (ram, 0x53fc90, 8) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5dec00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0061e8e0["FUN_0061e8e0"]
    FUN_00624e30_caller["FUN_00624e30"]
    FUN_00624e30_caller --> FUN_0061e8e0
    FUN_00624f30_caller["FUN_00624f30"]
    FUN_00624f30_caller --> FUN_0061e8e0
    FUN_004cea80_callee["FUN_004cea80"]
    FUN_0061e8e0 -->|"call"| FUN_004cea80_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_0061e8e0 -->|"call"| FUN_004d68b0_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_0061e8e0 -->|"call"| FUN_004d68b0_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_0061e8e0 -->|"call"| FUN_004d68b0_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_0061e8e0 -->|"call"| FUN_004d68b0_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_0061e8e0 -->|"call"| FUN_004d68b0_callee
    FUN_005dec00_callee["FUN_005dec00"]
    FUN_0061e8e0 -->|"call"| FUN_005dec00_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0061e8e0 -->|"call"| FUN_005df8f0_callee
    FUN_00609560_callee["FUN_00609560"]
    FUN_0061e8e0 -->|"call"| FUN_00609560_callee
    FUN_0053fd30_callee["FUN_0053fd30"]
    FUN_0061e8e0 -->|"call"| FUN_0053fd30_callee
    FUN_0053fd30_callee["FUN_0053fd30"]
    FUN_0061e8e0 -->|"call"| FUN_0053fd30_callee
    FUN_0053fc90_callee["FUN_0053fc90"]
    FUN_0061e8e0 -->|"call"| FUN_0053fc90_callee
    FUN_0053fc90_callee["FUN_0053fc90"]
    FUN_0061e8e0 -->|"call"| FUN_0053fc90_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_0061e8e0 -->|"call"| FUN_004d4610_callee
    FUN_005dec00_callee["FUN_005dec00"]
    FUN_0061e8e0 -->|"call"| FUN_005dec00_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_0061e8e0 -->|"call"| FUN_004d4610_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_0061e8e0 -->|"call"| FUN_004d4610_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00624e30` | `—` | `0x624e30` |
| `FUN_00624f30` | `—` | `0x624f30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004cea80` | `—` | `0x4cea80` | `0x61e920` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x61e938` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x61e955` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x61e96d` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x61e985` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x61e99d` | No | No |  |
| `FUN_005dec00` | `—` | `0x5dec00` | `0x61e9b3` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x61e9cc` | No | No |  |
| `FUN_00609560` | `—` | `0x609560` | `0x61e9db` | No | No |  |
| `FUN_0053fd30` | `—` | `0x53fd30` | `0x61e9ec` | No | No |  |
| `FUN_0053fd30` | `—` | `0x53fd30` | `0x61ea0b` | No | No |  |
| `FUN_0053fc90` | `—` | `0x53fc90` | `0x61ea2a` | No | No |  |
| `FUN_0053fc90` | `—` | `0x53fc90` | `0x61ea49` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x61ea78` | No | No |  |
| `FUN_005dec00` | `—` | `0x5dec00` | `0x61ea87` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x61eac1` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x61eaf6` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x625214` | FUN_00624f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x624e5a` | FUN_00624e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62af22` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
