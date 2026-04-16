# Function: `FUN_004c9890`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c9890` |
| **Signature** | `undefined FUN_004c9890(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4c9890\n0x4c9899"]
    BB1["Block 1\n0x4c989b\n0x4c98cd"]
    BB2["Block 2\n0x4c98cf\n0x4c98cf"]
    BB3["Block 3\n0x4c98d2\n0x4c98d2"]
    BB4["Block 4\n0x4c98d9\n0x4c98dd"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c9890 | 0x4c9899 | 0 | 2 |
| 1 | 0x4c989b | 0x4c98cd | 1 | 2 |
| 2 | 0x4c98cf | 0x4c98cf | 1 | 1 |
| 3 | 0x4c98d2 | 0x4c98d2 | 2 | 1 |
| 4 | 0x4c98d9 | 0x4c98dd | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `in_ECX` | local | 1 |
| `piVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c7410, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4c4e70, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c9890["FUN_004c9890"]
    FUN_004c7410_callee["FUN_004c7410"]
    FUN_004c9890 -->|"call"| FUN_004c7410_callee
    FUN_004c4e70_callee["FUN_004c4e70"]
    FUN_004c9890 -->|"call"| FUN_004c4e70_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004c7410` | `—` | `0x4c7410` | `0x4c989e` | No | No |  |
| `FUN_004c4e70` | `—` | `0x4c4e70` | `0x4c98dd` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b4e680` | `0xb4e680` | .data | 8 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85c5e8` | — | — | DATA | No | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
