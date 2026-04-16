# Function: `FUN_00734ab0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x734ab0` |
| **Signature** | `undefined FUN_00734ab0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x734ab0\n0x734ac9"]
    BB1["Block 1\n0x734acb\n0x734ae2"]
    BB2["Block 2\n0x734ae8\n0x734aea"]
    BB3["Block 3\n0x734aec\n0x734b00"]
    BB4["Block 4\n0x734b03\n0x734b05"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x734ab0 | 0x734ac9 | 0 | 2 |
| 1 | 0x734acb | 0x734ae2 | 1 | 1 |
| 2 | 0x734ae8 | 0x734aea | 2 | 2 |
| 3 | 0x734aec | 0x734b00 | 1 | 1 |
| 4 | 0x734b03 | 0x734b05 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_4` | local | 6 |
| `iVar1` | local | 4 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7c5160, 8) |
| call_arg | callee: (ram, 0x7f0dc0, 8) |
| call_arg | callee: (ram, 0x7f0dc0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00734ab0["FUN_00734ab0"]
    FUN_00734b10_caller["FUN_00734b10"]
    FUN_00734b10_caller --> FUN_00734ab0
    FUN_007c5160_callee["FUN_007c5160"]
    FUN_00734ab0 -->|"call"| FUN_007c5160_callee
    FUN_007f0dc0_callee["FUN_007f0dc0"]
    FUN_00734ab0 -->|"call"| FUN_007f0dc0_callee
    FUN_007f0dc0_callee["FUN_007f0dc0"]
    FUN_00734ab0 -->|"call"| FUN_007f0dc0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00734b10` | `—` | `0x734b10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007c5160` | `—` | `0x7c5160` | `0x734abf` | No | No |  |
| `FUN_007f0dc0` | `—` | `0x7f0dc0` | `0x734ad6` | No | No |  |
| `FUN_007f0dc0` | `—` | `0x7f0dc0` | `0x734af7` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x734b1b` | FUN_00734b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4f12` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
