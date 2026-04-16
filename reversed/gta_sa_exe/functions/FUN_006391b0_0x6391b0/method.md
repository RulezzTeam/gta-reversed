# Function: `FUN_006391b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6391b0` |
| **Signature** | `undefined FUN_006391b0(void)` |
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
    BB0["Block 0\n0x6391b0\n0x6391c3"]
    BB1["Block 1\n0x6391c5\n0x6391ca"]
    BB2["Block 2\n0x6391dd\n0x6391e1"]
    BB3["Block 3\n0x6391cc\n0x6391da"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6391b0 | 0x6391c3 | 0 | 2 |
| 1 | 0x6391c5 | 0x6391ca | 1 | 2 |
| 2 | 0x6391dd | 0x6391e1 | 1 | 0 |
| 3 | 0x6391cc | 0x6391da | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x633470, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006391b0["FUN_006391b0"]
    None_callee[""]
    FUN_006391b0 --->|"indirect"| None_callee
    FUN_00633470_callee["FUN_00633470"]
    FUN_006391b0 -->|"call"| FUN_00633470_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6391bb` | Yes | No |  |
| `FUN_00633470` | `—` | `0x633470` | `0x6391d3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86e328` | — | — | DATA | No | Yes |
