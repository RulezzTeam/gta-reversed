# Function: `FUN_004b23a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b23a0` |
| **Signature** | `undefined FUN_004b23a0(void)` |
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
    BB0["Block 0\n0x4b23a0\n0x4b23a8"]
    BB1["Block 1\n0x4b23aa\n0x4b23b9"]
    BB2["Block 2\n0x4b23c4\n0x4b23c7"]
    BB3["Block 3\n0x4b23bb\n0x4b23c1"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b23a0 | 0x4b23a8 | 0 | 2 |
| 1 | 0x4b23aa | 0x4b23b9 | 1 | 2 |
| 2 | 0x4b23c4 | 0x4b23c7 | 2 | 0 |
| 3 | 0x4b23bb | 0x4b23c1 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f69a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004b23a0["FUN_004b23a0"]
    FUN_005f69a0_callee["FUN_005f69a0"]
    FUN_004b23a0 -->|"call"| FUN_005f69a0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f69a0` | `—` | `0x5f69a0` | `0x4b23b1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x859558` | — | — | DATA | No | Yes |
