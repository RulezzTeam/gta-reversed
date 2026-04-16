# Function: `FUN_0059ec40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59ec40` |
| **Signature** | `undefined FUN_0059ec40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59ec40\n0x59eccf"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59ec40 | 0x59eccf | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 8 |
| `pvStack_10` | local | 7 |
| `pvStack_c` | local | 7 |
| `uStack_4` | local | 8 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x734a40, 8) |
| call_arg | callee: (ram, 0x7c5120, 8) |
| call_arg | callee: (ram, 0x59c050, 8) |
| call_arg | callee: (ram, 0x59bbc0, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x542560, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059ec40["FUN_0059ec40"]
    FUN_00734a40_callee["FUN_00734a40"]
    FUN_0059ec40 -->|"call"| FUN_00734a40_callee
    FUN_007c5120_callee["FUN_007c5120"]
    FUN_0059ec40 -->|"call"| FUN_007c5120_callee
    FUN_0059c050_callee["FUN_0059c050"]
    FUN_0059ec40 -->|"call"| FUN_0059c050_callee
    FUN_0059bbc0_callee["FUN_0059bbc0"]
    FUN_0059ec40 -->|"call"| FUN_0059bbc0_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_0059ec40 -->|"call"| FUN_0059acd0_callee
    FUN_00542560_callee["FUN_00542560"]
    FUN_0059ec40 -->|"call"| FUN_00542560_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00734a40` | `—` | `0x734a40` | `0x59ec65` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x59ec6b` | No | No |  |
| `FUN_0059c050` | `—` | `0x59c050` | `0x59ec85` | No | No |  |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x59ec9a` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x59ecab` | No | No |  |
| `FUN_00542560` | `—` | `0x542560` | `0x59ecbb` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x866f08` | — | — | DATA | No | Yes |
