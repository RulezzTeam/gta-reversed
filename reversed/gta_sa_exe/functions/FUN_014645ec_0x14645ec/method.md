# Function: `FUN_014645ec`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14645ec` |
| **Signature** | `undefined FUN_014645ec(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x14645ec\n0x14645f9"]
    BB1["Block 1\n0x14645fb\n0x1464625"]
    BB2["Block 2\n0x1464627\n0x1464649"]
    BB3["Block 3\n0x146462b\n0x1464632"]
    BB4["Block 4\n0x1464634\n0x146463b"]
    BB5["Block 5\n0x1464644\n0x1464644"]
    BB6["Block 6\n0x146463d\n0x1464642"]
    BB7["Block 7\n0x1464646\n0x1464649"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14645ec | 0x14645f9 | 0 | 2 |
| 1 | 0x14645fb | 0x1464625 | 1 | 2 |
| 2 | 0x1464627 | 0x1464649 | 1 | 0 |
| 3 | 0x146462b | 0x1464632 | 2 | 2 |
| 4 | 0x1464634 | 0x146463b | 1 | 2 |
| 5 | 0x1464644 | 0x1464644 | 2 | 1 |
| 6 | 0x146463d | 0x1464642 | 1 | 1 |
| 7 | 0x1464646 | 0x1464649 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 3 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined1 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1463abc, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014645ec["FUN_014645ec"]
    FUN_0145987c_caller["FUN_0145987c"]
    FUN_0145987c_caller --> FUN_014645ec
    FUN_01463abc_callee["FUN_01463abc"]
    FUN_014645ec -->|"call"| FUN_01463abc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145987c` | `—` | `0x145987c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01463abc` | `—` | `0x1463abc` | `0x146461b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1459885` | FUN_0145987c | — | UNCONDITIONAL_CALL | Yes | Yes |
