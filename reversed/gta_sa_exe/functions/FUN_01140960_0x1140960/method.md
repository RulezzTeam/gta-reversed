# Function: `FUN_01140960`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1140960` |
| **Signature** | `undefined FUN_01140960(void)` |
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
    BB0["Block 0\n0x1140960\n0x1140975"]
    BB1["Block 1\n0x1140977\n0x1140980"]
    BB2["Block 2\n0x1140983\n0x1140989"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1140960 | 0x1140975 | 0 | 2 |
| 1 | 0x1140977 | 0x1140980 | 1 | 1 |
| 2 | 0x1140983 | 0x1140989 | 2 | 0 |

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
| call_arg | callee: (ram, 0x11409d0, 8) |
| call_arg | callee: (ram, 0x115be08, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01140960["FUN_01140960"]
    _exception_callee["~exception"]
    FUN_01140960 -->|"call"| _exception_callee
    _free_callee["_free"]
    FUN_01140960 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~exception` | `exception` | `0x11409d0` | `0x114096a` | No | No |  |
| `_free` | `—` | `0x115be08` | `0x114097b` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x15453a4` | — | — | DATA | No | Yes |
