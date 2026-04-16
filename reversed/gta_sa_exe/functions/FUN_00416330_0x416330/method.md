# Function: `FUN_00416330`

| Property | Value |
| -------- | ----- |
| **Address** | `0x416330` |
| **Signature** | `undefined FUN_00416330(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x416330\n0x41633a"]
    BB1["Block 1\n0x416340\n0x416345"]
    BB2["Block 2\n0x416380\n0x416394"]
    BB3["Block 3\n0x416396\n0x4163e2"]
    BB4["Block 4\n0x4163e4\n0x4163f3"]
    BB5["Block 5\n0x4163f4\n0x4163f5"]
    BB6["Block 6\n0x416347\n0x41637f"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x416330 | 0x41633a | 0 | 2 |
| 1 | 0x416340 | 0x416345 | 1 | 2 |
| 2 | 0x416380 | 0x416394 | 1 | 2 |
| 3 | 0x416396 | 0x4163e2 | 1 | 1 |
| 4 | 0x4163e4 | 0x4163f3 | 2 | 1 |
| 5 | 0x4163f4 | 0x4163f5 | 2 | 0 |
| 6 | 0x416347 | 0x41637f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `iVar2` | local | 3 |
| `param_1` | param | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40f6e0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4161f0, 8) |
| call_arg | callee: (ram, 0x40f6a0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4161f0, 8) |
| call_arg | callee: (ram, 0x40f590, 8) |
| call_arg | callee: (ram, 0x40f6c0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00416330["FUN_00416330"]
    FUN_00419f07_caller["FUN_00419f07"]
    FUN_00419f07_caller --> FUN_00416330
    FUN_00417950_caller["FUN_00417950"]
    FUN_00417950_caller --> FUN_00416330
    FUN_00418580_caller["FUN_00418580"]
    FUN_00418580_caller --> FUN_00416330
    FUN_004185c5_caller["FUN_004185c5"]
    FUN_004185c5_caller --> FUN_00416330
    FUN_00417bf0_caller["FUN_00417bf0"]
    FUN_00417bf0_caller --> FUN_00416330
    thunk_FUN_0156d850_callee["thunk_FUN_0156d850"]
    FUN_00416330 -->|"call"| thunk_FUN_0156d850_callee
    thunk_FUN_01570010_callee["thunk_FUN_01570010"]
    FUN_00416330 -->|"call"| thunk_FUN_01570010_callee
    FUN_0040f6a0_callee["FUN_0040f6a0"]
    FUN_00416330 -->|"call"| FUN_0040f6a0_callee
    thunk_FUN_01570010_callee["thunk_FUN_01570010"]
    FUN_00416330 -->|"call"| thunk_FUN_01570010_callee
    FUN_0040f590_callee["FUN_0040f590"]
    FUN_00416330 -->|"call"| FUN_0040f590_callee
    thunk_FUN_01568990_callee["thunk_FUN_01568990"]
    FUN_00416330 -->|"call"| thunk_FUN_01568990_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00419f07` | `—` | `0x419f07` |
| `FUN_00417950` | `—` | `0x417950` |
| `FUN_00418580` | `—` | `0x418580` |
| `FUN_004185c5` | `—` | `0x4185c5` |
| `FUN_00417bf0` | `—` | `0x417bf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_0156d850` | `—` | `0x40f6e0` | `0x416349` | No | Yes | FUN_0156d850 |
| `thunk_FUN_01570010` | `—` | `0x4161f0` | `0x41638b` | No | Yes | FUN_01570010 |
| `FUN_0040f6a0` | `—` | `0x40f6a0` | `0x41639e` | No | No |  |
| `thunk_FUN_01570010` | `—` | `0x4161f0` | `0x4163dd` | No | Yes | FUN_01570010 |
| `FUN_0040f590` | `—` | `0x40f590` | `0x4163e6` | No | No |  |
| `thunk_FUN_01568990` | `—` | `0x40f6c0` | `0x4163ee` | No | Yes | FUN_01568990 |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x418af1` | FUN_004185c5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x419a56` | FUN_004185c5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41a180` | FUN_00419f07 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x417d8d` | FUN_00417bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x417ae4` | FUN_00417950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41858f` | FUN_00418580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1564ded` | FUN_01564c40 | — | DATA | No | Yes |
