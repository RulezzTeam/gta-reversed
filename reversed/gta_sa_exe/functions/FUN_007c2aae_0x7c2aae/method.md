# Function: `FUN_007c2aae`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c2aae` |
| **Signature** | `undefined FUN_007c2aae(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7c2aae\n0x7c2ae1"]
    BB1["Block 1\n0x7c2b52\n0x7c2b5f"]
    BB2["Block 2\n0x7c2bea\n0x7c2c9b"]
    BB3["Block 3\n0x7c2b65\n0x7c2be5"]
    BB4["Block 4\n0x7c2ae3\n0x7c2b4d"]
    BB5["Block 5\n0x7c2c9e\n0x7c2ca1"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c2aae | 0x7c2ae1 | 0 | 2 |
| 1 | 0x7c2b52 | 0x7c2b5f | 1 | 2 |
| 2 | 0x7c2bea | 0x7c2c9b | 1 | 1 |
| 3 | 0x7c2b65 | 0x7c2be5 | 1 | 1 |
| 4 | 0x7c2ae3 | 0x7c2b4d | 1 | 1 |
| 5 | 0x7c2c9e | 0x7c2ca1 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auVar12` | local | 1 |
| `auVar13` | local | 1 |
| `auVar21` | local | 1 |
| `auVar22` | local | 3 |
| `fVar1` | local | 1 |
| `fVar10` | local | 4 |
| `fVar11` | local | 3 |
| `fVar14` | local | 4 |
| `fVar15` | local | 3 |
| `fVar16` | local | 4 |
| `fVar17` | local | 3 |
| `fVar18` | local | 4 |
| `fVar19` | local | 3 |
| `fVar2` | local | 1 |
| `fVar20` | local | 1 |
| `fVar23` | local | 1 |
| `fVar24` | local | 1 |
| `fVar25` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `iVar5` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar26` | local | 1 |
| `uVar27` | local | 1 |
| `uVar28` | local | 1 |
| `uVar29` | local | 1 |
| `uVar6` | local | 1 |
| `uVar7` | local | 1 |
| `uVar8` | local | 1 |
| `uVar9` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_2 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x7d, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x10000300, 4) |
| global_write | addr: (unique, 0x10000304, 4) |
| global_write | addr: (unique, 0x10000308, 4) |
| call_arg | callee: (const, 0xa8, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x10000274, 4) |
| global_write | addr: (unique, 0x10000278, 4) |
| global_write | addr: (unique, 0x1000027c, 4) |
| call_arg | callee: (const, 0xa8, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x1000030c, 4) |
| global_write | addr: (unique, 0x10000310, 4) |
| global_write | addr: (unique, 0x10000314, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007c2aae["FUN_007c2aae"]
    None_callee[""]
    FUN_007c2aae -->|"call"| None_callee
    None_callee[""]
    FUN_007c2aae -->|"call"| None_callee
    None_callee[""]
    FUN_007c2aae -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x7d, 4)` | `—` | `(const, 0x7d, 4)` | `0x7c2ad8` | No | No |  |
| `(const, 0xa8, 4)` | `—` | `(const, 0xa8, 4)` | `0x7c2b7c` | No | No |  |
| `(const, 0xa8, 4)` | `—` | `(const, 0xa8, 4)` | `0x7c2c05` | No | No |  |
