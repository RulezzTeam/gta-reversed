# Function: `FUN_005eda50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5eda50` |
| **Signature** | `undefined FUN_005eda50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x5eda50\n0x5eda80"]
    BB1["Block 1\n0x5eda86\n0x5eda8b"]
    BB2["Block 2\n0x5eda82\n0x5eda84"]
    BB3["Block 3\n0x5eda8e\n0x5eda93"]
    BB4["Block 4\n0x5eda99\n0x5eda9b"]
    BB5["Block 5\n0x5edaa1\n0x5edaa6"]
    BB6["Block 6\n0x5eda9d\n0x5eda9f"]
    BB7["Block 7\n0x5edaa9\n0x5edab2"]
    BB8["Block 8\n0x5edace\n0x5edad0"]
    BB9["Block 9\n0x5edad6\n0x5edadb"]
    BB10["Block 10\n0x5edad2\n0x5edad4"]
    BB11["Block 11\n0x5edade\n0x5edae2"]
    BB12["Block 12\n0x5edbf8\n0x5edc07"]
    BB13["Block 13\n0x5edc6a\n0x5edcc5"]
    BB14["Block 14\n0x5edc09\n0x5edc68"]
    BB15["Block 15\n0x5edcc7\n0x5edcd7"]
    BB16["Block 16\n0x5edcda\n0x5edcea"]
    BB17["Block 17\n0x5edae8\n0x5edaf5"]
    BB18["Block 18\n0x5edafb\n0x5edafb"]
    BB19["Block 19\n0x5edaf7\n0x5edaf9"]
    BB20["Block 20\n0x5edafd\n0x5edaff"]
    BB21["Block 21\n0x5edb05\n0x5edb0a"]
    BB22["Block 22\n0x5edb01\n0x5edb03"]
    BB23["Block 23\n0x5edb0d\n0x5edb11"]
    BB24["Block 24\n0x5edb13\n0x5edb15"]
    BB25["Block 25\n0x5edb1b\n0x5edb20"]
    BB26["Block 26\n0x5edb17\n0x5edb19"]
    BB27["Block 27\n0x5edb23\n0x5edb23"]
    BB28["Block 28\n0x5edb25\n0x5edb9f"]
    BB29["Block 29\n0x5edba5\n0x5edbaa"]
    BB30["Block 30\n0x5edba1\n0x5edba3"]
    BB31["Block 31\n0x5edbad\n0x5edbb4"]
    BB32["Block 32\n0x5edbbf\n0x5edbe0"]
    BB33["Block 33\n0x5edbb6\n0x5edbb7"]
    BB34["Block 34\n0x5edab4\n0x5edacb"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB16
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB34
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB17
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5eda50 | 0x5eda80 | 0 | 2 |
| 1 | 0x5eda86 | 0x5eda8b | 1 | 1 |
| 2 | 0x5eda82 | 0x5eda84 | 1 | 1 |
| 3 | 0x5eda8e | 0x5eda93 | 2 | 2 |
| 4 | 0x5eda99 | 0x5eda9b | 1 | 2 |
| 5 | 0x5edaa1 | 0x5edaa6 | 1 | 1 |
| 6 | 0x5eda9d | 0x5eda9f | 1 | 1 |
| 7 | 0x5edaa9 | 0x5edab2 | 2 | 2 |
| 8 | 0x5edace | 0x5edad0 | 1 | 2 |
| 9 | 0x5edad6 | 0x5edadb | 1 | 1 |
| 10 | 0x5edad2 | 0x5edad4 | 1 | 1 |
| 11 | 0x5edade | 0x5edae2 | 2 | 2 |
| 12 | 0x5edbf8 | 0x5edc07 | 1 | 2 |
| 13 | 0x5edc6a | 0x5edcc5 | 1 | 1 |
| 14 | 0x5edc09 | 0x5edc68 | 1 | 1 |
| 15 | 0x5edcc7 | 0x5edcd7 | 2 | 1 |
| 16 | 0x5edcda | 0x5edcea | 2 | 0 |
| 17 | 0x5edae8 | 0x5edaf5 | 1 | 2 |
| 18 | 0x5edafb | 0x5edafb | 1 | 1 |
| 19 | 0x5edaf7 | 0x5edaf9 | 1 | 1 |
| 20 | 0x5edafd | 0x5edaff | 2 | 2 |
| 21 | 0x5edb05 | 0x5edb0a | 1 | 1 |
| 22 | 0x5edb01 | 0x5edb03 | 1 | 1 |
| 23 | 0x5edb0d | 0x5edb11 | 2 | 2 |
| 24 | 0x5edb13 | 0x5edb15 | 1 | 2 |
| 25 | 0x5edb1b | 0x5edb20 | 1 | 1 |
| 26 | 0x5edb17 | 0x5edb19 | 1 | 1 |
| 27 | 0x5edb23 | 0x5edb23 | 2 | 1 |
| 28 | 0x5edb25 | 0x5edb9f | 2 | 2 |
| 29 | 0x5edba5 | 0x5edbaa | 1 | 1 |
| 30 | 0x5edba1 | 0x5edba3 | 1 | 1 |
| 31 | 0x5edbad | 0x5edbb4 | 2 | 2 |
| 32 | 0x5edbbf | 0x5edbe0 | 1 | 0 |
| 33 | 0x5edbb6 | 0x5edbb7 | 1 | 0 |
| 34 | 0x5edab4 | 0x5edacb | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | local | 1 |
| `iVar2` | local | 7 |
| `iVar5` | local | 9 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_c` | local | 13 |
| `pvStack_10` | local | 14 |
| `pvVar3` | local | 1 |
| `uStack_8` | local | 15 |
| `uVar1` | local | 8 |
| `uVar4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5eccb0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x5eaee0, 8) |
| call_arg | callee: (ram, 0x5eb390, 8) |
| call_arg | callee: (ram, 0x5eaee0, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5eba00, 8) |
| call_arg | callee: (ram, 0x5ec1b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5eba00, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5eb260, 8) |
| call_arg | callee: (ram, 0x5eab10, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005eda50["FUN_005eda50"]
    FUN_005ee400_caller["FUN_005ee400"]
    FUN_005ee400_caller --> FUN_005eda50
    FUN_005eccb0_callee["FUN_005eccb0"]
    FUN_005eda50 -->|"call"| FUN_005eccb0_callee
    operator_new_callee["operator_new"]
    FUN_005eda50 -->|"call"| operator_new_callee
    FUN_005eaee0_callee["FUN_005eaee0"]
    FUN_005eda50 -->|"call"| FUN_005eaee0_callee
    FUN_005eb390_callee["FUN_005eb390"]
    FUN_005eda50 -->|"call"| FUN_005eb390_callee
    FUN_005eaee0_callee["FUN_005eaee0"]
    FUN_005eda50 -->|"call"| FUN_005eaee0_callee
    _free_callee["_free"]
    FUN_005eda50 -->|"call"| _free_callee
    FUN_005eba00_callee["FUN_005eba00"]
    FUN_005eda50 -->|"call"| FUN_005eba00_callee
    FUN_005ec1b0_callee["FUN_005ec1b0"]
    FUN_005eda50 -->|"call"| FUN_005ec1b0_callee
    FUN_005eba00_callee["FUN_005eba00"]
    FUN_005eda50 -->|"call"| FUN_005eba00_callee
    FUN_005eb260_callee["FUN_005eb260"]
    FUN_005eda50 -->|"call"| FUN_005eb260_callee
    FUN_005eab10_callee["FUN_005eab10"]
    FUN_005eda50 -->|"call"| FUN_005eab10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ee400` | `—` | `0x5ee400` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005eccb0` | `—` | `0x5eccb0` | `0x5edab6` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x5edb2c` | No | No |  |
| `FUN_005eaee0` | `—` | `0x5eaee0` | `0x5edb56` | No | No |  |
| `FUN_005eb390` | `—` | `0x5eb390` | `0x5edb6e` | No | No |  |
| `FUN_005eaee0` | `—` | `0x5eaee0` | `0x5edb92` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x5edbb7` | No | Yes | _free |
| `FUN_005eba00` | `—` | `0x5eba00` | `0x5edc28` | No | No |  |
| `FUN_005ec1b0` | `—` | `0x5ec1b0` | `0x5edc4b` | No | No |  |
| `FUN_005eba00` | `—` | `0x5eba00` | `0x5edc8a` | No | No |  |
| `FUN_005eb260` | `—` | `0x5eb260` | `0x5edcb1` | No | No |  |
| `FUN_005eab10` | `—` | `0x5eab10` | `0x5edcd2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ee45c` | FUN_005ee400 | — | UNCONDITIONAL_CALL | Yes | Yes |
