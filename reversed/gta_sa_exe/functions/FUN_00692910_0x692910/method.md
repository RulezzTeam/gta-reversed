# Function: `FUN_00692910`

| Property | Value |
| -------- | ----- |
| **Address** | `0x692910` |
| **Signature** | `undefined FUN_00692910(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x692910\n0x692938"]
    BB1["Block 1\n0x69293a\n0x69293f"]
    BB2["Block 2\n0x692943\n0x692959"]
    BB3["Block 3\n0x692991\n0x6929a4"]
    BB4["Block 4\n0x69295b\n0x692990"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x692910 | 0x692938 | 0 | 2 |
| 1 | 0x69293a | 0x69293f | 1 | 1 |
| 2 | 0x692943 | 0x692959 | 2 | 2 |
| 3 | 0x692991 | 0x6929a4 | 1 | 0 |
| 4 | 0x69295b | 0x692990 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 5 |
| `puVar3` | local | 1 |
| `pvStack_c` | local | 5 |
| `uStack_14` | local | 3 |
| `uStack_4` | local | 6 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a390, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000007d, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00692910["FUN_00692910"]
    None_callee[""]
    FUN_00692910 --->|"indirect"| None_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00692910 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_00692910 -->|"call"| FUN_0061a390_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x69293c` | Yes | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x692945` | No | No |  |
| `FUN_0061a390` | `—` | `0x61a390` | `0x692964` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x870b0c` | — | — | DATA | No | Yes |
