# Function: `FUN_007ba674`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ba674` |
| **Signature** | `undefined FUN_007ba674(void)` |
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
    BB0["Block 0\n0x7ba674\n0x7ba715"]
    BB1["Block 1\n0x7ba71b\n0x7ba7a2"]
    BB2["Block 2\n0x7ba7a7\n0x7ba7e3"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ba674 | 0x7ba715 | 0 | 2 |
| 1 | 0x7ba71b | 0x7ba7a2 | 1 | 1 |
| 2 | 0x7ba7a7 | 0x7ba7e3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_40` | local | 4 |
| `auStack_60` | local | 3 |
| `auVar4` | local | 3 |
| `auVar6` | local | 3 |
| `fStack_10` | local | 3 |
| `fStack_1c` | local | 3 |
| `fStack_20` | local | 6 |
| `fStack_24` | local | 2 |
| `fStack_28` | local | 2 |
| `fStack_2c` | local | 2 |
| `fStack_50` | local | 3 |
| `fStack_54` | local | 1 |
| `fStack_58` | local | 1 |
| `fVar10` | local | 5 |
| `fVar5` | local | 3 |
| `fVar7` | local | 2 |
| `fVar8` | local | 2 |
| `fVar9` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 6 |
| `pfVar3` | local | 3 |
| `uStack_14` | local | 3 |
| `uStack_18` | local | 3 |
| `uStack_44` | local | 3 |
| `uStack_48` | local | 3 |
| `uStack_4c` | local | 3 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |
| `unaff_EBX` | local | 2 |
| `unaff_EDI` | local | 2 |
| `unaff_ESI` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float * |
| parameter | param_1 | float * |
| parameter | param_4 | float |
| parameter | param_3 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa8, 4) |
| call_arg | callee: (ram, 0x7c3267, 8) |
| call_arg | callee: (const, 0xa3, 4) |
| call_arg | callee: (ram, 0x7c2d95, 8) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x1000040b, 4) |
| global_write | addr: (unique, 0x1000040f, 4) |
| global_write | addr: (unique, 0x10000413, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007ba674["FUN_007ba674"]
    None_callee[""]
    FUN_007ba674 -->|"call"| None_callee
    FUN_007c3267_callee["FUN_007c3267"]
    FUN_007ba674 -->|"call"| FUN_007c3267_callee
    None_callee[""]
    FUN_007ba674 -->|"call"| None_callee
    FUN_007c2d95_callee["FUN_007c2d95"]
    FUN_007ba674 -->|"call"| FUN_007c2d95_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa8, 4)` | `—` | `(const, 0xa8, 4)` | `0x7ba732` | No | No |  |
| `FUN_007c3267` | `—` | `0x7c3267` | `0x7ba73b` | No | No |  |
| `(const, 0xa3, 4)` | `—` | `(const, 0xa3, 4)` | `0x7ba740` | No | No |  |
| `FUN_007c2d95` | `—` | `0x7c2d95` | `0x7ba772` | No | No |  |
