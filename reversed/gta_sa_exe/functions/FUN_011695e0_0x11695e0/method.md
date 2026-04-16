# Function: `FUN_011695e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11695e0` |
| **Signature** | `undefined FUN_011695e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x11695e0\n0x11695f3"]
    BB1["Block 1\n0x11695f5\n0x11695f8"]
    BB2["Block 2\n0x11695fb\n0x1169619"]
    BB3["Block 3\n0x116961b\n0x1169643"]
    BB4["Block 4\n0x1169645\n0x1169649"]
    BB5["Block 5\n0x116964b\n0x116964e"]
    BB6["Block 6\n0x1169651\n0x1169662"]
    BB7["Block 7\n0x1169668\n0x1169671"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11695e0 | 0x11695f3 | 0 | 2 |
| 1 | 0x11695f5 | 0x11695f8 | 1 | 1 |
| 2 | 0x11695fb | 0x1169619 | 2 | 2 |
| 3 | 0x116961b | 0x1169643 | 1 | 2 |
| 4 | 0x1169645 | 0x1169649 | 1 | 2 |
| 5 | 0x116964b | 0x116964e | 1 | 1 |
| 6 | 0x1169651 | 0x1169662 | 2 | 1 |
| 7 | 0x1169668 | 0x1169671 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Str2` | local | 1 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcStack_88` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined1 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x1169680, 8) |
| call_arg | callee: (ram, 0x1134cb0, 8) |
| call_arg | callee: (ram, 0x115ce50, 8) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x1169680, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_011695e0["FUN_011695e0"]
    FUN_010212a0_caller["FUN_010212a0"]
    FUN_010212a0_caller --> FUN_011695e0
    FUN_01169680_callee["FUN_01169680"]
    FUN_011695e0 -->|"call"| FUN_01169680_callee
    FUN_01134cb0_callee["FUN_01134cb0"]
    FUN_011695e0 -->|"call"| FUN_01134cb0_callee
    _strcmp_callee["_strcmp"]
    FUN_011695e0 -->|"call"| _strcmp_callee
    FUN_01169680_callee["FUN_01169680"]
    FUN_011695e0 -->|"call"| FUN_01169680_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_010212a0` | `—` | `0x10212a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01169680` | `—` | `0x1169680` | `0x1169607` | No | No |  |
| `FUN_01134cb0` | `—` | `0x1134cb0` | `0x1169629` | No | No |  |
| `_strcmp` | `—` | `0x115ce50` | `0x1169639` | No | No |  |
| `FUN_01169680` | `—` | `0x1169680` | `0x116965d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x10212c6` | FUN_010212a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
