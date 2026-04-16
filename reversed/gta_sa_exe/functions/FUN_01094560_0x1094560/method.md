# Function: `FUN_01094560`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1094560` |
| **Signature** | `undefined FUN_01094560(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x1094560\n0x1094575"]
    BB1["Block 1\n0x1094577\n0x1094580"]
    BB2["Block 2\n0x1094583\n0x1094589"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1094560 | 0x1094575 | 0 | 2 |
| 1 | 0x1094577 | 0x1094580 | 1 | 1 |
| 2 | 0x1094583 | 0x1094589 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1094750, 8) |
| call_arg | callee: (ram, 0x115be08, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01094560["FUN_01094560"]
    _CChevronOwnerDrawMenu_callee["~CChevronOwnerDrawMenu"]
    FUN_01094560 -->|"call"| _CChevronOwnerDrawMenu_callee
    _free_callee["_free"]
    FUN_01094560 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CChevronOwnerDrawMenu` | `CChevronOwnerDrawMenu` | `0x1094750` | `0x109456a` | No | No |  |
| `_free` | `—` | `0x115be08` | `0x109457b` | No | Yes | _free |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x153fb20` | — | — | DATA | No | Yes |
| `0x153fc08` | — | — | DATA | No | Yes |
