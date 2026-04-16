# Function: `FUN_012a5fc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a5fc0` |
| **Signature** | `undefined FUN_012a5fc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x12a5fc0\n0x12a606d"]
    BB1["Block 1\n0x12a606f\n0x12a60a6"]
    BB2["Block 2\n0x12a60a9\n0x12a60af"]
    BB3["Block 3\n0x12a60b1\n0x12a60e8"]
    BB4["Block 4\n0x12a60eb\n0x12a60f1"]
    BB5["Block 5\n0x12a60f3\n0x12a612a"]
    BB6["Block 6\n0x12a612d\n0x12a6147"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a5fc0 | 0x12a606d | 0 | 2 |
| 1 | 0x12a606f | 0x12a60a6 | 1 | 1 |
| 2 | 0x12a60a9 | 0x12a60af | 2 | 2 |
| 3 | 0x12a60b1 | 0x12a60e8 | 1 | 1 |
| 4 | 0x12a60eb | 0x12a60f1 | 2 | 2 |
| 5 | 0x12a60f3 | 0x12a612a | 1 | 1 |
| 6 | 0x12a612d | 0x12a6147 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_c` | local | 14 |
| `pvStack_10` | local | 15 |
| `uStack_13` | local | 12 |
| `uStack_14` | local | 12 |
| `uStack_15` | local | 12 |
| `uStack_16` | local | 12 |
| `uStack_8` | local | 16 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a6150, 8) |
| call_arg | callee: (ram, 0x12a6240, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x12aa4c0, 8) |
| call_arg | callee: (ram, 0x12a76b0, 8) |
| call_arg | callee: (ram, 0x12a7670, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x12aa4c0, 8) |
| call_arg | callee: (ram, 0x12a76b0, 8) |
| call_arg | callee: (ram, 0x12a7670, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x12aa4c0, 8) |
| call_arg | callee: (ram, 0x12a76b0, 8) |
| call_arg | callee: (ram, 0x12a7670, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a5fc0["FUN_012a5fc0"]
    FUN_012a7240_caller["FUN_012a7240"]
    FUN_012a7240_caller --> FUN_012a5fc0
    FUN_012a6150_callee["FUN_012a6150"]
    FUN_012a5fc0 -->|"call"| FUN_012a6150_callee
    FUN_012a6240_callee["FUN_012a6240"]
    FUN_012a5fc0 -->|"call"| FUN_012a6240_callee
    FUN_012aa4c0_callee["FUN_012aa4c0"]
    FUN_012a5fc0 -->|"call"| FUN_012aa4c0_callee
    FUN_012a76b0_callee["FUN_012a76b0"]
    FUN_012a5fc0 -->|"call"| FUN_012a76b0_callee
    FUN_012a7670_callee["FUN_012a7670"]
    FUN_012a5fc0 -->|"call"| FUN_012a7670_callee
    FUN_012aa4c0_callee["FUN_012aa4c0"]
    FUN_012a5fc0 -->|"call"| FUN_012aa4c0_callee
    FUN_012a76b0_callee["FUN_012a76b0"]
    FUN_012a5fc0 -->|"call"| FUN_012a76b0_callee
    FUN_012a7670_callee["FUN_012a7670"]
    FUN_012a5fc0 -->|"call"| FUN_012a7670_callee
    FUN_012aa4c0_callee["FUN_012aa4c0"]
    FUN_012a5fc0 -->|"call"| FUN_012aa4c0_callee
    FUN_012a76b0_callee["FUN_012a76b0"]
    FUN_012a5fc0 -->|"call"| FUN_012a76b0_callee
    FUN_012a7670_callee["FUN_012a7670"]
    FUN_012a5fc0 -->|"call"| FUN_012a7670_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a7240` | `—` | `0x12a7240` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a6150` | `—` | `0x12a6150` | `0x12a5fed` | No | No |  |
| `FUN_012a6240` | `—` | `0x12a6240` | `0x12a6002` | No | No |  |
| `FUN_012aa4c0` | `—` | `0x12aa4c0` | `0x12a607b` | No | No |  |
| `FUN_012a76b0` | `—` | `0x12a76b0` | `0x12a608a` | No | No |  |
| `FUN_012a7670` | `—` | `0x12a7670` | `0x12a6098` | No | No |  |
| `FUN_012aa4c0` | `—` | `0x12aa4c0` | `0x12a60bd` | No | No |  |
| `FUN_012a76b0` | `—` | `0x12a76b0` | `0x12a60cc` | No | No |  |
| `FUN_012a7670` | `—` | `0x12a7670` | `0x12a60da` | No | No |  |
| `FUN_012aa4c0` | `—` | `0x12aa4c0` | `0x12a60ff` | No | No |  |
| `FUN_012a76b0` | `—` | `0x12a76b0` | `0x12a610e` | No | No |  |
| `FUN_012a7670` | `—` | `0x12a7670` | `0x12a611c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a72b0` | FUN_012a7240 | — | UNCONDITIONAL_CALL | Yes | Yes |
