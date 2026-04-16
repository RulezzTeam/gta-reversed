# Function: `FUN_00409050`

| Property | Value |
| -------- | ----- |
| **Address** | `0x409050` |
| **Signature** | `undefined FUN_00409050(void)` |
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
    BB0["Block 0\n0x409050\n0x409069"]
    BB1["Block 1\n0x409070\n0x409075"]
    BB2["Block 2\n0x409077\n0x409091"]
    BB3["Block 3\n0x409094\n0x409098"]
    BB4["Block 4\n0x40909a\n0x40909e"]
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
| 0 | 0x409050 | 0x409069 | 0 | 1 |
| 1 | 0x409070 | 0x409075 | 2 | 2 |
| 2 | 0x409077 | 0x409091 | 1 | 1 |
| 3 | 0x409094 | 0x409098 | 2 | 2 |
| 4 | 0x40909a | 0x40909e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |
| `piVar4` | local | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4089a0, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00409050["FUN_00409050"]
    FUN_004089a0_callee["FUN_004089a0"]
    FUN_00409050 -->|"call"| FUN_004089a0_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_00409050 -->|"call"| FUN_004087e0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x409082` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x40908c` | No | No |  |
