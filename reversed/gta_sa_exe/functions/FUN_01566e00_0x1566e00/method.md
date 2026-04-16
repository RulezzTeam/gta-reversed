# Function: `FUN_01566e00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1566e00` |
| **Signature** | `undefined FUN_01566e00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.HOODLUM` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x1566e00\n0x1566e0b"]
    BB1["Block 1\n0x1566e10\n0x1566e23"]
    BB2["Block 2\n0x1566e25\n0x1566e26"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1566e00 | 0x1566e0b | 0 | 1 |
| 1 | 0x1566e10 | 0x1566e23 | 2 | 2 |
| 2 | 0x1566e25 | 0x1566e26 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4dc6b0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01566e00["FUN_01566e00"]
    FUN_004dc6b0_callee["FUN_004dc6b0"]
    FUN_01566e00 -->|"call"| FUN_004dc6b0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004dc6b0` | `—` | `0x4dc6b0` | `0x1566e12` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4471b0` | thunk_FUN_01566e00 | — | UNCONDITIONAL_JUMP | No | Yes |
