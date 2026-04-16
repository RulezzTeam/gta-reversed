# Function: `FUN_007f1fd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f1fd0` |
| **Signature** | `undefined FUN_007f1fd0(void)` |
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
    BB0["Block 0\n0x7f1fd0\n0x7f206a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f1fd0 | 0x7f206a | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_4` | local | 2 |
| `fStack_8` | local | 2 |
| `fStack_c` | local | 2 |
| `fVar1` | local | 2 |
| `fVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_3 | float |
| parameter | param_2 | float * |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7edb90, 8) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (ram, 0x7f1d00, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007f1fd0["FUN_007f1fd0"]
    FUN_007cc110_caller["FUN_007cc110"]
    FUN_007cc110_caller --> FUN_007f1fd0
    FUN_0067f6a0_caller["FUN_0067f6a0"]
    FUN_0067f6a0_caller --> FUN_007f1fd0
    FUN_005df340_caller["FUN_005df340"]
    FUN_005df340_caller --> FUN_007f1fd0
    FUN_004c8900_caller["FUN_004c8900"]
    FUN_004c8900_caller --> FUN_007f1fd0
    FUN_00555cb0_caller["FUN_00555cb0"]
    FUN_00555cb0_caller --> FUN_007f1fd0
    FUN_0070a040_caller["FUN_0070a040"]
    FUN_0070a040_caller --> FUN_007f1fd0
    FUN_007cc760_caller["FUN_007cc760"]
    FUN_007cc760_caller --> FUN_007f1fd0
    FUN_005e65a0_caller["FUN_005e65a0"]
    FUN_005e65a0_caller --> FUN_007f1fd0
    FUN_007f1010_caller["FUN_007f1010"]
    FUN_007f1010_caller --> FUN_007f1fd0
    FUN_0059e220_caller["FUN_0059e220"]
    FUN_0059e220_caller --> FUN_007f1fd0
    FUN_005914d0_caller["FUN_005914d0"]
    FUN_005914d0_caller --> FUN_007f1fd0
    FUN_00732f30_caller["FUN_00732f30"]
    FUN_00732f30_caller --> FUN_007f1fd0
    FUN_007edb90_callee["FUN_007edb90"]
    FUN_007f1fd0 -->|"call"| FUN_007edb90_callee
    None_callee[""]
    FUN_007f1fd0 -->|"call"| None_callee
    None_callee[""]
    FUN_007f1fd0 -->|"call"| None_callee
    FUN_007f1d00_callee["FUN_007f1d00"]
    FUN_007f1fd0 -->|"call"| FUN_007f1d00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007cc110` | `—` | `0x7cc110` |
| `FUN_0067f6a0` | `—` | `0x67f6a0` |
| `FUN_005df340` | `—` | `0x5df340` |
| `FUN_004c8900` | `—` | `0x4c8900` |
| `FUN_00555cb0` | `—` | `0x555cb0` |
| `FUN_0070a040` | `—` | `0x70a040` |
| `FUN_007cc760` | `—` | `0x7cc760` |
| `FUN_005e65a0` | `—` | `0x5e65a0` |
| `FUN_007f1010` | `—` | `0x7f1010` |
| `FUN_0059e220` | `—` | `0x59e220` |
| `FUN_005914d0` | `—` | `0x5914d0` |
| `FUN_00732f30` | `—` | `0x732f30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007edb90` | `—` | `0x7edb90` | `0x7f200d` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x7f2045` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x7f204f` | No | No |  |
| `FUN_007f1d00` | `—` | `0x7f1d00` | `0x7f205c` | No | No |  |

## Reference Graph

**Incoming:** 34 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f1028` | FUN_007f1010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df3de` | FUN_005df340 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x555d62` | FUN_00555cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x555d8a` | FUN_00555cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x591537` | FUN_005914d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c894a` | FUN_004c8900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e2c5` | FUN_0059e220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e3d0` | FUN_0059e220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e66d0` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6f3e` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6f64` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6f8d` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e700f` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e7032` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e7058` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e707b` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e709e` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e70c4` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e70e7` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e710d` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e7130` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e7153` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e7179` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a0c9` | FUN_0070a040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cc2fd` | FUN_007cc110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67f70b` | FUN_0067f6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67f819` | FUN_0067f6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67f82b` | FUN_0067f6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67f8c2` | FUN_0067f6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67f8d4` | FUN_0067f6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x733065` | FUN_00732f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7330ea` | FUN_00732f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cc7ca` | FUN_007cc760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cc5e4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
