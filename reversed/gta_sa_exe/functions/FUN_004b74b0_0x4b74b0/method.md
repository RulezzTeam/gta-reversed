# Function: `FUN_004b74b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b74b0` |
| **Signature** | `undefined FUN_004b74b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4b74b0\n0x4b74e2"]
    BB1["Block 1\n0x4b74ff\n0x4b7510"]
    BB2["Block 2\n0x4b74e4\n0x4b74fe"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b74b0 | 0x4b74e2 | 0 | 2 |
| 1 | 0x4b74ff | 0x4b7510 | 1 | 0 |
| 2 | 0x4b74e4 | 0x4b74fe | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 3 |
| `uStack_4` | local | 4 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4b5570, 8) |
| call_arg | callee: (ram, 0x4af670, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004b74b0["FUN_004b74b0"]
    FUN_004b5570_callee["FUN_004b5570"]
    FUN_004b74b0 -->|"call"| FUN_004b5570_callee
    FUN_004af670_callee["FUN_004af670"]
    FUN_004b74b0 -->|"call"| FUN_004af670_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004b5570` | `—` | `0x4b5570` | `0x4b74cf` | No | No |  |
| `FUN_004af670` | `—` | `0x4af670` | `0x4b74ea` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85b220` | — | — | DATA | No | Yes |
