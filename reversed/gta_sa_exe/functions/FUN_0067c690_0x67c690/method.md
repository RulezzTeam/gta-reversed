# Function: `FUN_0067c690`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67c690` |
| **Signature** | `undefined FUN_0067c690(void)` |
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
    BB0["Block 0\n0x67c690\n0x67c6c1"]
    BB1["Block 1\n0x67c6ea\n0x67c6fb"]
    BB2["Block 2\n0x67c6c3\n0x67c6e9"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67c690 | 0x67c6c1 | 0 | 2 |
| 1 | 0x67c6ea | 0x67c6fb | 1 | 0 |
| 2 | 0x67c6c3 | 0x67c6e9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 3 |
| `pvVar3` | local | 2 |
| `uStack_4` | local | 4 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x67b4e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0067c690["FUN_0067c690"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0067c690 -->|"call"| FUN_0061a5a0_callee
    FUN_0067b4e0_callee["FUN_0067b4e0"]
    FUN_0067c690 -->|"call"| FUN_0067b4e0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x67c6ab` | No | No |  |
| `FUN_0067b4e0` | `—` | `0x67b4e0` | `0x67c6d5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8705c8` | — | — | DATA | No | Yes |
