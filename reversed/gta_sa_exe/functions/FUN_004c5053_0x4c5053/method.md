# Function: `FUN_004c5053`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c5053` |
| **Signature** | `undefined FUN_004c5053(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4c5053\n0x4c50a5"]
    BB1["Block 1\n0x4c50a7\n0x4c50a9"]
    BB2["Block 2\n0x4c50b0\n0x4c50f3"]
    BB3["Block 3\n0x4c50f9\n0x4c5103"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c5053 | 0x4c50a5 | 0 | 2 |
| 1 | 0x4c50a7 | 0x4c50a9 | 1 | 1 |
| 2 | 0x4c50b0 | 0x4c50f3 | 2 | 2 |
| 3 | 0x4c50f9 | 0x4c5103 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar3` | local | 1 |
| `iVar10` | local | 3 |
| `iVar4` | local | 4 |
| `iVar7` | local | 1 |
| `iVar9` | local | 3 |
| `pfVar1` | local | 1 |
| `pfVar2` | local | 1 |
| `pfVar8` | local | 1 |
| `puVar5` | local | 1 |
| `uVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x734820, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x734b10, 8) |
| call_arg | callee: (ram, 0x749b70, 8) |
| call_arg | callee: (ram, 0x734820, 8) |
| call_arg | callee: (ram, 0x7c7550, 8) |
| call_arg | callee: (ram, 0x7c77f0, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c5053["FUN_004c5053"]
    FUN_00734820_callee["FUN_00734820"]
    FUN_004c5053 -->|"call"| FUN_00734820_callee
    FUN_00734b10_callee["FUN_00734b10"]
    FUN_004c5053 -->|"call"| FUN_00734b10_callee
    FUN_00749b70_callee["FUN_00749b70"]
    FUN_004c5053 -->|"call"| FUN_00749b70_callee
    FUN_00734820_callee["FUN_00734820"]
    FUN_004c5053 -->|"call"| FUN_00734820_callee
    FUN_007c7550_callee["FUN_007c7550"]
    FUN_004c5053 -->|"call"| FUN_007c7550_callee
    FUN_007c77f0_callee["FUN_007c77f0"]
    FUN_004c5053 -->|"call"| FUN_007c77f0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00734820` | `—` | `0x734820` | `0x4c5056` | No | No |  |
| `FUN_00734b10` | `—` | `0x734b10` | `0x4c506e` | No | No |  |
| `FUN_00749b70` | `—` | `0x749b70` | `0x4c5080` | No | No |  |
| `FUN_00734820` | `—` | `0x734820` | `0x4c5086` | No | No |  |
| `FUN_007c7550` | `—` | `0x7c7550` | `0x4c5091` | No | No |  |
| `FUN_007c77f0` | `—` | `0x7c77f0` | `0x4c50b1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c503c` | FUN_004c4f91 | — | CONDITIONAL_JUMP | No | Yes |
