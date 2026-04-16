# Function: `FUN_0050dd70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50dd70` |
| **Signature** | `undefined FUN_0050dd70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x50dd70\n0x50de5b"]
    BB1["Block 1\n0x50de5d\n0x50de6e"]
    BB2["Block 2\n0x50de70\n0x50de76"]
    BB3["Block 3\n0x50de80\n0x50dff5"]
    BB4["Block 4\n0x50dff7\n0x50e008"]
    BB5["Block 5\n0x50e00a\n0x50e010"]
    BB6["Block 6\n0x50e01a\n0x50e070"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50dd70 | 0x50de5b | 0 | 2 |
| 1 | 0x50de5d | 0x50de6e | 1 | 2 |
| 2 | 0x50de70 | 0x50de76 | 1 | 1 |
| 3 | 0x50de80 | 0x50dff5 | 3 | 2 |
| 4 | 0x50dff7 | 0x50e008 | 1 | 2 |
| 5 | 0x50e00a | 0x50e010 | 1 | 1 |
| 6 | 0x50e01a | 0x50e070 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_18` | local | 19 |
| `fStack_1c` | local | 22 |
| `fStack_20` | local | 22 |
| `fStack_24` | local | 22 |
| `fStack_c` | local | 12 |
| `fVar4` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_6` | param | 2 |
| `pfVar1` | local | 1 |
| `pfVar2` | local | 6 |
| `pfVar3` | local | 2 |
| `uStack_4` | local | 12 |
| `uStack_8` | local | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float * |
| parameter | param_1 | float * |
| parameter | param_6 | float |
| parameter | param_4 | undefined4 |
| parameter | param_3 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (const, 0x69, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0x63, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7ee1d0, 8) |
| call_arg | callee: (ram, 0x50d7a0, 8) |
| call_arg | callee: (ram, 0x50d930, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0050dd70["FUN_0050dd70"]
    FUN_0051c256_caller["FUN_0051c256"]
    FUN_0051c256_caller --> FUN_0050dd70
    FUN_0051d100_caller["FUN_0051d100"]
    FUN_0051d100_caller --> FUN_0050dd70
    FUN_0051b850_caller["FUN_0051b850"]
    FUN_0051b850_caller --> FUN_0050dd70
    FUN_0051cc36_caller["FUN_0051cc36"]
    FUN_0051cc36_caller --> FUN_0050dd70
    FUN_0051c760_caller["FUN_0051c760"]
    FUN_0051c760_caller --> FUN_0050dd70
    FUN_0051a746_caller["FUN_0051a746"]
    FUN_0051a746_caller --> FUN_0050dd70
    FUN_0051b126_caller["FUN_0051b126"]
    FUN_0051b126_caller --> FUN_0050dd70
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0050dd70 -->|"call"| FUN_0059c910_callee
    None_callee[""]
    FUN_0050dd70 -->|"call"| None_callee
    None_callee[""]
    FUN_0050dd70 -->|"call"| None_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_0050dd70 -->|"call"| FUN_0059c730_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0050dd70 -->|"call"| FUN_0059c910_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_0050dd70 -->|"call"| FUN_0059c730_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_0050dd70 -->|"call"| FUN_0059c730_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0050dd70 -->|"call"| FUN_0059c910_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_0050dd70 -->|"call"| FUN_0059c730_callee
    FUN_007ee1d0_callee["FUN_007ee1d0"]
    FUN_0050dd70 -->|"call"| FUN_007ee1d0_callee
    FUN_0050d7a0_callee["FUN_0050d7a0"]
    FUN_0050dd70 -->|"call"| FUN_0050d7a0_callee
    FUN_0050d930_callee["FUN_0050d930"]
    FUN_0050dd70 -->|"call"| FUN_0050d930_callee
    FUN_0059c810_callee["FUN_0059c810"]
    FUN_0050dd70 -->|"call"| FUN_0059c810_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0050dd70 -->|"call"| FUN_0059c910_callee
    None_callee[""]
    FUN_0050dd70 -->|"call"| None_callee
    None_callee[""]
    FUN_0050dd70 -->|"call"| None_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_0050dd70 -->|"call"| FUN_0059c730_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0051c256` | `—` | `0x51c256` |
| `FUN_0051d100` | `—` | `0x51d100` |
| `FUN_0051b850` | `—` | `0x51b850` |
| `FUN_0051cc36` | `—` | `0x51cc36` |
| `FUN_0051c760` | `—` | `0x51c760` |
| `FUN_0051a746` | `—` | `0x51a746` |
| `FUN_0051b126` | `—` | `0x51b126` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c910` | `—` | `0x59c910` | `0x50ddbc` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x50ddc5` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x50de01` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x50de18` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x50de24` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x50de34` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x50de87` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x50dea7` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x50deb7` | No | No |  |
| `FUN_007ee1d0` | `—` | `0x7ee1d0` | `0x50dee4` | No | No |  |
| `FUN_0050d7a0` | `—` | `0x50d7a0` | `0x50deee` | No | No |  |
| `FUN_0050d930` | `—` | `0x50d930` | `0x50df07` | No | No |  |
| `FUN_0059c810` | `—` | `0x59c810` | `0x50df25` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x50df45` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x50df4e` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x50df85` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x50df9e` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x50dfbe` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x50dfce` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x50e021` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x50e041` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x50e051` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x51b10b` | FUN_0051a746 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51b83a` | FUN_0051b126 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51c23d` | FUN_0051b850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51c74b` | FUN_0051c256 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51cc16` | FUN_0051c760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51d0e0` | FUN_0051cc36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51d3c5` | FUN_0051d100 | — | UNCONDITIONAL_CALL | Yes | Yes |
