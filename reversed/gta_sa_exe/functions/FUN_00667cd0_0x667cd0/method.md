# Function: `FUN_00667cd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x667cd0` |
| **Signature** | `undefined FUN_00667cd0(void)` |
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
    BB0["Block 0\n0x667cd0\n0x667d32"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x667cd0 | 0x667d32 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | byte |
| parameter | param_3 | undefined4 |
| parameter | param_4 | byte |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a390, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000049, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x1000004d, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00667cd0["FUN_00667cd0"]
    FUN_0066cc60_caller["FUN_0066cc60"]
    FUN_0066cc60_caller --> FUN_00667cd0
    FUN_0063c0a0_caller["FUN_0063c0a0"]
    FUN_0063c0a0_caller --> FUN_00667cd0
    FUN_00654c86_caller["FUN_00654c86"]
    FUN_00654c86_caller --> FUN_00667cd0
    FUN_00669090_caller["FUN_00669090"]
    FUN_00669090_caller --> FUN_00667cd0
    FUN_00674140_caller["FUN_00674140"]
    FUN_00674140_caller --> FUN_00667cd0
    FUN_00671cb0_caller["FUN_00671cb0"]
    FUN_00671cb0_caller --> FUN_00667cd0
    FUN_006682d0_caller["FUN_006682d0"]
    FUN_006682d0_caller --> FUN_00667cd0
    FUN_00670b00_caller["FUN_00670b00"]
    FUN_00670b00_caller --> FUN_00667cd0
    FUN_00669690_caller["FUN_00669690"]
    FUN_00669690_caller --> FUN_00667cd0
    FUN_0064a5f6_caller["FUN_0064a5f6"]
    FUN_0064a5f6_caller --> FUN_00667cd0
    FUN_00640be0_caller["FUN_00640be0"]
    FUN_00640be0_caller --> FUN_00667cd0
    FUN_00696f90_caller["FUN_00696f90"]
    FUN_00696f90_caller --> FUN_00667cd0
    FUN_0066c280_caller["FUN_0066c280"]
    FUN_0066c280_caller --> FUN_00667cd0
    FUN_00668d50_caller["FUN_00668d50"]
    FUN_00668d50_caller --> FUN_00667cd0
    FUN_005fab60_caller["FUN_005fab60"]
    FUN_005fab60_caller --> FUN_00667cd0
    FUN_0065b460_caller["FUN_0065b460"]
    FUN_0065b460_caller --> FUN_00667cd0
    FUN_005f9840_caller["FUN_005f9840"]
    FUN_005f9840_caller --> FUN_00667cd0
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_00667cd0 -->|"call"| FUN_0061a390_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0066cc60` | `—` | `0x66cc60` |
| `FUN_0063c0a0` | `—` | `0x63c0a0` |
| `FUN_00654c86` | `—` | `0x654c86` |
| `FUN_00669090` | `—` | `0x669090` |
| `FUN_00674140` | `—` | `0x674140` |
| `FUN_00671cb0` | `—` | `0x671cb0` |
| `FUN_006682d0` | `—` | `0x6682d0` |
| `FUN_00670b00` | `—` | `0x670b00` |
| `FUN_00669690` | `—` | `0x669690` |
| `FUN_0064a5f6` | `—` | `0x64a5f6` |
| `FUN_00640be0` | `—` | `0x640be0` |
| `FUN_00696f90` | `—` | `0x696f90` |
| `FUN_0066c280` | `—` | `0x66c280` |
| `FUN_00668d50` | `—` | `0x668d50` |
| `FUN_005fab60` | `—` | `0x5fab60` |
| `FUN_0065b460` | `—` | `0x65b460` |
| `FUN_005f9840` | `—` | `0x5f9840` |
| `FUN_00646d70` | `—` | `0x646d70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a390` | `—` | `0x61a390` | `0x667cd3` | No | No |  |

## Reference Graph

**Incoming:** 28 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f9966` | FUN_005f9840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fac35` | FUN_005fab60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640e0a` | FUN_00640be0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x646dd0` | FUN_00646d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654df2` | FUN_00654c86 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b5ce` | FUN_0065b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6691bd` | FUN_00669090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66c2ee` | FUN_0066c280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66ccbb` | FUN_0066cc60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x668512` | FUN_006682d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x668dc4` | FUN_00668d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66971f` | FUN_00669690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69700c` | FUN_00696f90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62c0ef` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62c9ca` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63c115` | FUN_0063c0a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a801` | FUN_0064a5f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x658589` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x671e8d` | FUN_00671cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66c022` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66c09b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66c1c5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x670b91` | FUN_00670b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6725e4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6743fa` | FUN_00674140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674715` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6767b0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x695f6b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
