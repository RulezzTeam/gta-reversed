# Function: `caseD_3a5`

> **Qualified Name:** `switchD_004c1d64::caseD_3a5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c212f` |
| **Signature** | `undefined caseD_3a5(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `switchD_004c1d64` |
| **Class** | `switchD_004c1d64` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4c212f\n0x4c2147"]
    BB1["Block 1\n0x4c2418\n0x4c2418"]
    BB2["Block 2\n0x4c214d\n0x4c215f"]
    BB3["Block 3\n0x4c241a\n0x4c242f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c212f | 0x4c2147 | 0 | 2 |
| 1 | 0x4c2418 | 0x4c2418 | 1 | 1 |
| 2 | 0x4c214d | 0x4c215f | 1 | 1 |
| 3 | 0x4c241a | 0x4c242f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_stack_00000020` | local | 1 |
| `uVar2` | local | 3 |
| `unaff_EBP` | local | 1 |
| `unaff_EBX` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x694b90, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    caseD_3a5["caseD_3a5"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    caseD_3a5 -->|"call"| FUN_0061a5a0_callee
    FUN_00694b90_callee["FUN_00694b90"]
    caseD_3a5 -->|"call"| FUN_00694b90_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c2131` | No | No |  |
| `FUN_00694b90` | `—` | `0x694b90` | `0x4c215a` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c2528` | — | — | DATA | No | Yes |
| `0x4c1d64` | FUN_004c19a0 | — | COMPUTED_JUMP | No | Yes |

## Class Context: `switchD_004c1d64`

```mermaid
classDiagram
    class switchD_004c1d64 {
        caseD_3a5()
    }
    note "No inheritance relations found"
```

