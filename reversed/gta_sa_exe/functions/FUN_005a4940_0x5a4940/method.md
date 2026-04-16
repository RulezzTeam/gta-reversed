# Function: `FUN_005a4940`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a4940` |
| **Signature** | `undefined FUN_005a4940(void)` |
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
    BB0["Block 0\n0x5a4940\n0x5a49cd"]
    BB1["Block 1\n0x5a49d0\n0x5a4a1c"]
    BB2["Block 2\n0x5a4a1e\n0x5a4a39"]
    BB3["Block 3\n0x5a4a50\n0x5a4e19"]
    BB4["Block 4\n0x5a4e1b\n0x5a4e4a"]
    BB5["Block 5\n0x5a4e4d\n0x5a4ee9"]
    BB6["Block 6\n0x5a4ef1\n0x5a4f0c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a4940 | 0x5a49cd | 0 | 1 |
| 1 | 0x5a49d0 | 0x5a4a1c | 2 | 2 |
| 2 | 0x5a4a1e | 0x5a4a39 | 1 | 2 |
| 3 | 0x5a4a50 | 0x5a4e19 | 2 | 2 |
| 4 | 0x5a4e1b | 0x5a4e4a | 1 | 1 |
| 5 | 0x5a4e4d | 0x5a4ee9 | 2 | 2 |
| 6 | 0x5a4ef1 | 0x5a4f0c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_30` | local | 24 |
| `apfStack_6c` | local | 13 |
| `fStack_14` | local | 27 |
| `fStack_18` | local | 27 |
| `fStack_1c` | local | 27 |
| `fStack_20` | local | 27 |
| `fStack_24` | local | 27 |
| `fVar3` | local | 1 |
| `iStack_80` | local | 30 |
| `iVar1` | local | 1 |
| `iVar6` | local | 3 |
| `iVar7` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `uStack_70` | local | 23 |
| `uStack_74` | local | 24 |
| `uStack_78` | local | 26 |
| `uStack_7c` | local | 28 |
| `uVar2` | local | 1 |
| `uVar4` | local | 1 |
| `uVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |
| parameter | param_3 | int |
| parameter | param_4 | int |
| parameter | param_5 | float |
| parameter | param_6 | float |
| parameter | param_7 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x749b70, 8) |
| call_arg | callee: (ram, 0x749b70, 8) |
| call_arg | callee: (ram, 0x749b70, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x7c7550, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x7c7800, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x7c77f0, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x74c7d0, 8) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7ed9b0, 8) |
| global_write | addr: (stack, 0xffffffffffffffac, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5a4840, 8) |
| call_arg | callee: (ram, 0x5a4840, 8) |
| call_arg | callee: (ram, 0x5a4840, 8) |
| call_arg | callee: (ram, 0x5a4840, 8) |
| call_arg | callee: (ram, 0x5a4840, 8) |
| call_arg | callee: (ram, 0x5a4840, 8) |
| call_arg | callee: (ram, 0x5a4840, 8) |
| call_arg | callee: (ram, 0x5a4840, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_005a4940["FUN_005a4940"]
    FUN_005a55a0_caller["FUN_005a55a0"]
    FUN_005a55a0_caller --> FUN_005a4940
    FUN_00749b70_callee["FUN_00749b70"]
    FUN_005a4940 -->|"call"| FUN_00749b70_callee
    FUN_00749b70_callee["FUN_00749b70"]
    FUN_005a4940 -->|"call"| FUN_00749b70_callee
    FUN_00749b70_callee["FUN_00749b70"]
    FUN_005a4940 -->|"call"| FUN_00749b70_callee
    FUN_007c7550_callee["FUN_007c7550"]
    FUN_005a4940 -->|"call"| FUN_007c7550_callee
    FUN_007c7800_callee["FUN_007c7800"]
    FUN_005a4940 -->|"call"| FUN_007c7800_callee
    FUN_007c77f0_callee["FUN_007c77f0"]
    FUN_005a4940 -->|"call"| FUN_007c77f0_callee
    FUN_0074c7d0_callee["FUN_0074c7d0"]
    FUN_005a4940 -->|"call"| FUN_0074c7d0_callee
    FUN_007ed9b0_callee["FUN_007ed9b0"]
    FUN_005a4940 -->|"call"| FUN_007ed9b0_callee
    FUN_005a4840_callee["FUN_005a4840"]
    FUN_005a4940 -->|"call"| FUN_005a4840_callee
    FUN_005a4840_callee["FUN_005a4840"]
    FUN_005a4940 -->|"call"| FUN_005a4840_callee
    FUN_005a4840_callee["FUN_005a4840"]
    FUN_005a4940 -->|"call"| FUN_005a4840_callee
    FUN_005a4840_callee["FUN_005a4840"]
    FUN_005a4940 -->|"call"| FUN_005a4840_callee
    FUN_005a4840_callee["FUN_005a4840"]
    FUN_005a4940 -->|"call"| FUN_005a4840_callee
    FUN_005a4840_callee["FUN_005a4840"]
    FUN_005a4940 -->|"call"| FUN_005a4840_callee
    FUN_005a4840_callee["FUN_005a4840"]
    FUN_005a4940 -->|"call"| FUN_005a4840_callee
    FUN_005a4840_callee["FUN_005a4840"]
    FUN_005a4940 -->|"call"| FUN_005a4840_callee
    FUN_005a4840_callee["FUN_005a4840"]
    FUN_005a4940 -->|"call"| FUN_005a4840_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a55a0` | `—` | `0x5a55a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00749b70` | `—` | `0x749b70` | `0x5a496d` | No | No |  |
| `FUN_00749b70` | `—` | `0x749b70` | `0x5a4994` | No | No |  |
| `FUN_00749b70` | `—` | `0x749b70` | `0x5a49bb` | No | No |  |
| `FUN_007c7550` | `—` | `0x7c7550` | `0x5a49df` | No | No |  |
| `FUN_007c7800` | `—` | `0x7c7800` | `0x5a4a00` | No | No |  |
| `FUN_007c77f0` | `—` | `0x7c77f0` | `0x5a4a0a` | No | No |  |
| `FUN_0074c7d0` | `—` | `0x74c7d0` | `0x5a4a28` | No | No |  |
| `FUN_007ed9b0` | `—` | `0x7ed9b0` | `0x5a4b38` | No | No |  |
| `FUN_005a4840` | `—` | `0x5a4840` | `0x5a4bec` | No | No |  |
| `FUN_005a4840` | `—` | `0x5a4840` | `0x5a4c11` | No | No |  |
| `FUN_005a4840` | `—` | `0x5a4840` | `0x5a4c36` | No | No |  |
| `FUN_005a4840` | `—` | `0x5a4840` | `0x5a4c5b` | No | No |  |
| `FUN_005a4840` | `—` | `0x5a4840` | `0x5a4c86` | No | No |  |
| `FUN_005a4840` | `—` | `0x5a4840` | `0x5a4cb3` | No | No |  |
| `FUN_005a4840` | `—` | `0x5a4840` | `0x5a4ce0` | No | No |  |
| `FUN_005a4840` | `—` | `0x5a4840` | `0x5a4d0d` | No | No |  |
| `FUN_005a4840` | `—` | `0x5a4840` | `0x5a4d38` | No | No |  |
| `FUN_005a4840` | `—` | `0x5a4840` | `0x5a4d65` | No | No |  |
| `FUN_005a4840` | `—` | `0x5a4840` | `0x5a4d92` | No | No |  |
| `FUN_005a4840` | `—` | `0x5a4840` | `0x5a4dbf` | No | No |  |
| `FUN_0074c800` | `—` | `0x74c800` | `0x5a4ef2` | No | No |  |
| `FUN_0074ccb0` | `—` | `0x74ccb0` | `0x5a4ef8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a5661` | FUN_005a55a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
