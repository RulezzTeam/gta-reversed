# Function: `FUN_006563d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6563d0` |
| **Signature** | `undefined FUN_006563d0(void)` |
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
    BB0["Block 0\n0x6563d0\n0x6563e3"]
    BB1["Block 1\n0x6563e9\n0x656498"]
    BB2["Block 2\n0x65649d\n0x65649f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6563d0 | 0x6563e3 | 0 | 2 |
| 1 | 0x6563e9 | 0x656498 | 1 | 1 |
| 2 | 0x65649d | 0x65649f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 1 |
| `fVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar4` | local | 1 |
| `in_ECX` | local | 1 |
| `uStack_4` | local | 2 |
| `uVar5` | local | 2 |
| `uVar6` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53f920, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006563d0["FUN_006563d0"]
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_006563d0 -->|"call"| FUN_0056e0d0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006563d0 -->|"call"| FUN_00821b40_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_006563d0 -->|"call"| FUN_0053fb70_callee
    thunk_FUN_0053f925_callee["thunk_FUN_0053f925"]
    FUN_006563d0 -->|"call"| thunk_FUN_0053f925_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x6563d9` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x656470` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x65648e` | No | No |  |
| `thunk_FUN_0053f925` | `—` | `0x53f920` | `0x656498` | No | Yes | FUN_0053f925 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6569b5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
