# Function: `FUN_006e9940`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e9940` |
| **Signature** | `undefined FUN_006e9940(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x6e9940\n0x6e9953"]
    BB1["Block 1\n0x6e9955\n0x6e9961"]
    BB2["Block 2\n0x6e9963\n0x6e996e"]
    BB3["Block 3\n0x6e9974\n0x6e997b"]
    BB4["Block 4\n0x6e9a01\n0x6e9a79"]
    BB5["Block 5\n0x6e9981\n0x6e9982"]
    BB6["Block 6\n0x6e9a7b\n0x6e9a7b"]
    BB7["Block 7\n0x6e9988\n0x6e99ff"]
    BB8["Block 8\n0x6e9a7f\n0x6e9a9d"]
    BB9["Block 9\n0x6e9aa7\n0x6e9aa7"]
    BB10["Block 10\n0x6e9a9f\n0x6e9aa5"]
    BB11["Block 11\n0x6e9aad\n0x6e9c7e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e9940 | 0x6e9953 | 0 | 2 |
| 1 | 0x6e9955 | 0x6e9961 | 1 | 2 |
| 2 | 0x6e9963 | 0x6e996e | 2 | 1 |
| 3 | 0x6e9974 | 0x6e997b | 2 | 2 |
| 4 | 0x6e9a01 | 0x6e9a79 | 1 | 1 |
| 5 | 0x6e9981 | 0x6e9982 | 1 | 2 |
| 6 | 0x6e9a7b | 0x6e9a7b | 1 | 1 |
| 7 | 0x6e9988 | 0x6e99ff | 1 | 1 |
| 8 | 0x6e9a7f | 0x6e9a9d | 3 | 2 |
| 9 | 0x6e9aa7 | 0x6e9aa7 | 1 | 1 |
| 10 | 0x6e9a9f | 0x6e9aa5 | 1 | 1 |
| 11 | 0x6e9aad | 0x6e9c7e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_ST0` | local | 1 |
| `extraout_ST1` | local | 1 |
| `extraout_ST1_00` | local | 1 |
| `fStack_10` | local | 4 |
| `fStack_8` | local | 4 |
| `fStack_c` | local | 4 |
| `fVar1` | local | 3 |
| `fVar2` | local | 3 |
| `fVar9` | local | 14 |
| `iVar3` | local | 1 |
| `iVar4` | local | 1 |
| `in_stack_00000024` | local | 1 |
| `in_stack_00000034` | local | 1 |
| `in_stack_00000044` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `sVar8` | local | 1 |
| `uStack00000054` | local | 4 |
| `uVar5` | local | 1 |
| `uVar6` | local | 2 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | int |
| parameter | param_2 | int |
| parameter | param_5 | float |
| parameter | param_4 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6e7680, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_006e9940["FUN_006e9940"]
    FUN_006ebec5_caller["FUN_006ebec5"]
    FUN_006ebec5_caller --> FUN_006e9940
    FUN_006e7680_callee["FUN_006e7680"]
    FUN_006e9940 -->|"call"| FUN_006e7680_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006e9940 -->|"call"| FUN_008219f0_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006e9940 -->|"call"| FUN_008219f0_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006e9940 -->|"call"| FUN_008219f0_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006e9940 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006e9940 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006e9940 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006e9940 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006ebec5` | `—` | `0x6ebec5` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006e7680` | `—` | `0x6e7680` | `0x6e9963` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6e99ba` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6e99ce` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6e9a33` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6e9a47` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e9afc` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e9b20` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e9b4a` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6ec509` | FUN_006ebec5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ec5b8` | FUN_006ebec5 | — | UNCONDITIONAL_CALL | Yes | Yes |
