# Function: `FUN_0156a100`

| Property | Value |
| -------- | ----- |
| **Address** | `0x156a100` |
| **Signature** | `undefined FUN_0156a100(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.HOODLUM` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x156a100\n0x156a115"]
    BB1["Block 1\n0x156a117\n0x156a128"]
    BB2["Block 2\n0x156a13a\n0x156a13d"]
    BB3["Block 3\n0x156a12a\n0x156a139"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x156a100 | 0x156a115 | 0 | 2 |
| 1 | 0x156a117 | 0x156a128 | 1 | 2 |
| 2 | 0x156a13a | 0x156a13d | 2 | 0 |
| 3 | 0x156a12a | 0x156a139 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `param_1` | param | 1 |
| `sVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c74d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0156a100["FUN_0156a100"]
    FUN_004c74d0_callee["FUN_004c74d0"]
    FUN_0156a100 -->|"call"| FUN_004c74d0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004c74d0` | `—` | `0x4c74d0` | `0x156a11d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x407820` | thunk_FUN_0156a100 | — | UNCONDITIONAL_JUMP | No | Yes |
