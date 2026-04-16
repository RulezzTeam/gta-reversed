# Function: `FUN_004b6ee0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b6ee0` |
| **Signature** | `undefined FUN_004b6ee0(void)` |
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
    BB0["Block 0\n0x4b6ee0\n0x4b6f13"]
    BB1["Block 1\n0x4b6f15\n0x4b6f24"]
    BB2["Block 2\n0x4b6f29\n0x4b6f39"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b6ee0 | 0x4b6f13 | 0 | 2 |
| 1 | 0x4b6f15 | 0x4b6f24 | 1 | 1 |
| 2 | 0x4b6f29 | 0x4b6f39 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 4 |
| `pvStack_c` | local | 5 |
| `uStack_4` | local | 5 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4b5570, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4adfd0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004b6ee0["FUN_004b6ee0"]
    FUN_004b5570_callee["FUN_004b5570"]
    FUN_004b6ee0 -->|"call"| FUN_004b5570_callee
    None_callee[""]
    FUN_004b6ee0 --->|"indirect"| None_callee
    FUN_004adfd0_callee["FUN_004adfd0"]
    FUN_004b6ee0 -->|"call"| FUN_004adfd0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004b5570` | `—` | `0x4b5570` | `0x4b6f00` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b6f1a` | Yes | No |  |
| `FUN_004adfd0` | `—` | `0x4adfd0` | `0x4b6f24` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85ae58` | — | — | DATA | No | Yes |
