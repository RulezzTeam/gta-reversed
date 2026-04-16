# Function: `thunk_FUN_007dec70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d2e00` |
| **Signature** | `undefined thunk_FUN_007dec70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_007dec70` @ `0x7dec70` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7d2e00\n0x7dec76"]
    BB1["Block 1\n0x7dec78\n0x7dec7e"]
    BB2["Block 2\n0x7dec9b\n0x7dec9b"]
    BB3["Block 3\n0x7dec80\n0x7dec88"]
    BB4["Block 4\n0x7dec94\n0x7dec95"]
    BB5["Block 5\n0x7dec8a\n0x7dec92"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d2e00 | 0x7dec76 | 0 | 2 |
| 1 | 0x7dec78 | 0x7dec7e | 1 | 2 |
| 2 | 0x7dec9b | 0x7dec9b | 2 | 0 |
| 3 | 0x7dec80 | 0x7dec88 | 1 | 2 |
| 4 | 0x7dec94 | 0x7dec95 | 1 | 0 |
| 5 | 0x7dec8a | 0x7dec92 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | void * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x82413f, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_007dec70["thunk_FUN_007dec70"]
    FUN_007d4720_caller["FUN_007d4720"]
    FUN_007d4720_caller --> thunk_FUN_007dec70
    None_callee[""]
    thunk_FUN_007dec70 --->|"indirect"| None_callee
    _free_callee["_free"]
    thunk_FUN_007dec70 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d4720` | `—` | `0x7d4720` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7dec92` | Yes | No |  |
| `_free` | `—` | `0x82413f` | `0x7dec95` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d47cd` | FUN_007d4720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d3813` | FUN_007d36d0 | — | DATA | No | Yes |
| `0x7dade7` | FUN_007dab30 | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x7dec70` | FUN_007dec70 | thunk_FUN_007dec70 | — | UNCONDITIONAL_JUMP | No | Yes |
