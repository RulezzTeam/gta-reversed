# Function: `FUN_011e4a00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11e4a00` |
| **Signature** | `undefined FUN_011e4a00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 2 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x11e4a00\n0x11e4a56"]
    BB1["Block 1\n0x11e4a2d\n0x11e4a69"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11e4a00 | 0x11e4a56 | 0 | 1 |
| 1 | 0x11e4a2d | 0x11e4a69 | 2 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 2 |
| `bVar7` | local | 1 |
| `cVar2` | local | 1 |
| `cVar9` | local | 2 |
| `extraout_ECX` | local | 1 |
| `iVar11` | local | 4 |
| `in_AC` | local | 1 |
| `in_ID` | local | 1 |
| `in_SS` | local | 1 |
| `in_VIF` | local | 1 |
| `in_VIP` | local | 1 |
| `pbVar1` | local | 2 |
| `pbVar8` | local | 2 |
| `piVar5` | local | 3 |
| `uVar10` | local | 1 |
| `uVar4` | local | 2 |
| `uVar6` | local | 1 |
| `unaff_EBX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x176ea2b7, 8) |
| call_arg | callee: (ram, 0x84baa2cf, 8) |
| call_arg | callee: (const, 0x1, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_011e4a00["FUN_011e4a00"]
    FUN_01242050_caller["FUN_01242050"]
    FUN_01242050_caller --> FUN_011e4a00
    FUN_01242300_caller["FUN_01242300"]
    FUN_01242300_caller --> FUN_011e4a00
    None_callee[""]
    FUN_011e4a00 -->|"call"| None_callee
    None_callee[""]
    FUN_011e4a00 -->|"call"| None_callee
    None_callee[""]
    FUN_011e4a00 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01242050` | `—` | `0x1242050` |
| `FUN_01242300` | `—` | `0x1242300` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x176ea2b7` | `—` | `0x176ea2b7` | `0x11e4a15` | No | No |  |
| `0x84baa2cf` | `—` | `0x84baa2cf` | `0x11e4a2d` | No | No |  |
| `(const, 0x1, 4)` | `—` | `(const, 0x1, 4)` | `0x11e4a32` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x124207a` | FUN_01242050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1242353` | FUN_01242300 | — | UNCONDITIONAL_CALL | Yes | Yes |
