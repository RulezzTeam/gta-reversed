# Function: `FUN_007eede0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7eede0` |
| **Signature** | `undefined FUN_007eede0(void)` |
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
    BB0["Block 0\n0x7eede0\n0x7ef1ef"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7eede0 | 0x7ef1ef | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar10` | local | 2 |
| `fVar11` | local | 2 |
| `fVar12` | local | 2 |
| `fVar13` | local | 2 |
| `fVar3` | local | 8 |
| `fVar4` | local | 5 |
| `fVar5` | local | 3 |
| `fVar7` | local | 4 |
| `fVar8` | local | 4 |
| `fVar9` | local | 7 |
| `iVar6` | local | 1 |
| `param_1` | param | 1 |
| `pfVar1` | local | 1 |
| `pfVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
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
| call_arg | callee: (ram, 0x7edd90, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007eede0["FUN_007eede0"]
    FUN_007edd90_callee["FUN_007edd90"]
    FUN_007eede0 -->|"call"| FUN_007edd90_callee
    FUN_007edb90_callee["FUN_007edb90"]
    FUN_007eede0 -->|"call"| FUN_007edb90_callee
    FUN_007edb90_callee["FUN_007edb90"]
    FUN_007eede0 -->|"call"| FUN_007edb90_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007edd90` | `—` | `0x7edd90` | `0x7eeed2` | No | No |  |
| `FUN_007edb90` | `—` | `0x7edb90` | `0x7ef007` | No | No |  |
| `FUN_007edb90` | `—` | `0x7edb90` | `0x7ef0d9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ee70a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
