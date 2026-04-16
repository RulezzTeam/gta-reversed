# Function: `FUN_005d5570`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d5570` |
| **Signature** | `undefined FUN_005d5570(void)` |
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
    BB0["Block 0\n0x5d5570\n0x5d558b"]
    BB1["Block 1\n0x5d5590\n0x5d5598"]
    BB2["Block 2\n0x5d559a\n0x5d55ac"]
    BB3["Block 3\n0x5d55af\n0x5d55b9"]
    BB4["Block 4\n0x5d55bb\n0x5d55bf"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d5570 | 0x5d558b | 0 | 1 |
| 1 | 0x5d5590 | 0x5d5598 | 2 | 2 |
| 2 | 0x5d559a | 0x5d55ac | 1 | 1 |
| 3 | 0x5d55af | 0x5d55b9 | 2 | 2 |
| 4 | 0x5d55bb | 0x5d55bf | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_var` | local | 1 |
| `iVar3` | local | 3 |
| `iVar4` | local | 3 |
| `piVar2` | local | 5 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d5570["FUN_005d5570"]
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d5570 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d5570 -->|"call"| FUN_005d1270_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d5579` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d55a1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d1591` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
