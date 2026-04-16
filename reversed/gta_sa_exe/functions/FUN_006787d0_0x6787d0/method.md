# Function: `FUN_006787d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6787d0` |
| **Signature** | `undefined FUN_006787d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6787d0\n0x6787d5"]
    BB1["Block 1\n0x6787d7\n0x6787e1"]
    BB2["Block 2\n0x6787e9\n0x6787eb"]
    BB3["Block 3\n0x6787e3\n0x6787e8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6787d0 | 0x6787d5 | 0 | 2 |
| 1 | 0x6787d7 | 0x6787e1 | 1 | 2 |
| 2 | 0x6787e9 | 0x6787eb | 2 | 0 |
| 3 | 0x6787e3 | 0x6787e8 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006787d0["FUN_006787d0"]
    None_callee[""]
    FUN_006787d0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6787d9` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x68d637` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6904b3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690608` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690455` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
