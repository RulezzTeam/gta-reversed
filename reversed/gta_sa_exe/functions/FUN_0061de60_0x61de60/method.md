# Function: `FUN_0061de60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61de60` |
| **Signature** | `undefined FUN_0061de60(void)` |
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
    BB0["Block 0\n0x61de60\n0x61dec1"]
    BB1["Block 1\n0x61dec3\n0x61dec4"]
    BB2["Block 2\n0x61dec9\n0x61df16"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61de60 | 0x61dec1 | 0 | 2 |
| 1 | 0x61dec3 | 0x61dec4 | 1 | 1 |
| 2 | 0x61dec9 | 0x61df16 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_7 | undefined1 |
| parameter | param_6 | undefined2 |
| parameter | param_1 | int |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_5 | undefined1 |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a390, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x1000007b, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000097, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000ab, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000af, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000d3, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0061de60["FUN_0061de60"]
    FUN_006860b4_caller["FUN_006860b4"]
    FUN_006860b4_caller --> FUN_0061de60
    FUN_006859a0_caller["FUN_006859a0"]
    FUN_006859a0_caller --> FUN_0061de60
    FUN_00622f20_caller["FUN_00622f20"]
    FUN_00622f20_caller --> FUN_0061de60
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_0061de60 -->|"call"| FUN_0061a390_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0061de60 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006860b4` | `—` | `0x6860b4` |
| `FUN_006859a0` | `—` | `0x6859a0` |
| `FUN_00622f20` | `—` | `0x622f20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a390` | `—` | `0x61a390` | `0x61de7e` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x61dec4` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x622f85` | FUN_00622f20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686e79` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6863aa` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68666f` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x625361` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65cbac` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x668bac` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66dead` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x694d58` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
