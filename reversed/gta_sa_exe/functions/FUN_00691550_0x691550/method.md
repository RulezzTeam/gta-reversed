# Function: `FUN_00691550`

| Property | Value |
| -------- | ----- |
| **Address** | `0x691550` |
| **Signature** | `undefined FUN_00691550(void)` |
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
    BB0["Block 0\n0x691550\n0x6915c0"]
    BB1["Block 1\n0x6915c2\n0x6915d0"]
    BB2["Block 2\n0x6915d3\n0x6915d7"]
    BB3["Block 3\n0x6915d9\n0x6915e3"]
    BB4["Block 4\n0x6915e8\n0x691620"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x691550 | 0x6915c0 | 0 | 2 |
| 1 | 0x6915c2 | 0x6915d0 | 1 | 1 |
| 2 | 0x6915d3 | 0x6915d7 | 2 | 2 |
| 3 | 0x6915d9 | 0x6915e3 | 1 | 1 |
| 4 | 0x6915e8 | 0x691620 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `puStack_8` | local | 5 |
| `puVar1` | local | 1 |
| `pvStack_c` | local | 5 |
| `uStack_4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_5 | int |
| parameter | param_4 | undefined1 |
| parameter | param_3 | undefined1 |
| parameter | param_2 | undefined4 * |
| parameter | param_7 | undefined4 |
| parameter | param_6 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a390, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000a1, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000ad, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d3fb0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00691550["FUN_00691550"]
    FUN_00691870_caller["FUN_00691870"]
    FUN_00691870_caller --> FUN_00691550
    FUN_006929b0_caller["FUN_006929b0"]
    FUN_006929b0_caller --> FUN_00691550
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_00691550 -->|"call"| FUN_0061a390_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_00691550 -->|"call"| FUN_00571b70_callee
    FUN_004d3fb0_callee["FUN_004d3fb0"]
    FUN_00691550 -->|"call"| FUN_004d3fb0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00691870` | `—` | `0x691870` |
| `FUN_006929b0` | `—` | `0x6929b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a390` | `—` | `0x61a390` | `0x69156e` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x6915e3` | No | No |  |
| `FUN_004d3fb0` | `—` | `0x4d3fb0` | `0x691606` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x692a10` | FUN_006929b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691898` | FUN_00691870 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692bdc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
