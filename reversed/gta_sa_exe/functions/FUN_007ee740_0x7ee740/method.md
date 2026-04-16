# Function: `FUN_007ee740`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ee740` |
| **Signature** | `undefined FUN_007ee740(void)` |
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
    BB0["Block 0\n0x7ee740\n0x7ee8f6"]
    BB1["Block 1\n0x7ee8fb\n0x7ee9a3"]
    BB2["Block 2\n0x7ee9a9\n0x7eedd1"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ee740 | 0x7ee8f6 | 0 | 1 |
| 1 | 0x7ee8fb | 0x7ee9a3 | 2 | 2 |
| 2 | 0x7ee9a9 | 0x7eedd1 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar10` | local | 5 |
| `fVar11` | local | 3 |
| `fVar12` | local | 1 |
| `fVar13` | local | 1 |
| `fVar14` | local | 1 |
| `fVar15` | local | 1 |
| `fVar18` | local | 8 |
| `fVar19` | local | 4 |
| `fVar20` | local | 4 |
| `fVar3` | local | 11 |
| `fVar4` | local | 6 |
| `fVar5` | local | 10 |
| `fVar6` | local | 4 |
| `fVar7` | local | 6 |
| `fVar9` | local | 7 |
| `iVar17` | local | 3 |
| `iVar8` | local | 1 |
| `param_1` | param | 1 |
| `pfVar1` | local | 1 |
| `pfVar16` | local | 3 |
| `pfVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007ee740["FUN_007ee740"]
    FUN_007edb90_callee["FUN_007edb90"]
    FUN_007ee740 -->|"call"| FUN_007edb90_callee
    FUN_007edb90_callee["FUN_007edb90"]
    FUN_007ee740 -->|"call"| FUN_007edb90_callee
    FUN_007edb90_callee["FUN_007edb90"]
    FUN_007ee740 -->|"call"| FUN_007edb90_callee
    FUN_007edb90_callee["FUN_007edb90"]
    FUN_007ee740 -->|"call"| FUN_007edb90_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007edb90` | `—` | `0x7edb90` | `0x7eeadd` | No | No |  |
| `FUN_007edb90` | `—` | `0x7edb90` | `0x7eebae` | No | No |  |
| `FUN_007edb90` | `—` | `0x7edb90` | `0x7eec99` | No | No |  |
| `FUN_007edb90` | `—` | `0x7edb90` | `0x7eed6b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ee6f9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
