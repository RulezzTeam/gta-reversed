# Function: `FUN_006d4ad0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d4ad0` |
| **Signature** | `undefined FUN_006d4ad0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x6d4ad0\n0x6d4af8"]
    BB1["Block 1\n0x6d4bbb\n0x6d4bbe"]
    BB2["Block 2\n0x6d4d1c\n0x6d4d21"]
    BB3["Block 3\n0x6d4bc4\n0x6d4bcc"]
    BB4["Block 4\n0x6d4bce\n0x6d4bf2"]
    BB5["Block 5\n0x6d4c00\n0x6d4c17"]
    BB6["Block 6\n0x6d4c19\n0x6d4c21"]
    BB7["Block 7\n0x6d4c23\n0x6d4c2b"]
    BB8["Block 8\n0x6d4c2d\n0x6d4c32"]
    BB9["Block 9\n0x6d4c3c\n0x6d4c3c"]
    BB10["Block 10\n0x6d4c34\n0x6d4c3a"]
    BB11["Block 11\n0x6d4c3e\n0x6d4c5b"]
    BB12["Block 12\n0x6d4c5e\n0x6d4c69"]
    BB13["Block 13\n0x6d4c6b\n0x6d4c7b"]
    BB14["Block 14\n0x6d4afe\n0x6d4b06"]
    BB15["Block 15\n0x6d4b08\n0x6d4b2a"]
    BB16["Block 16\n0x6d4b30\n0x6d4b47"]
    BB17["Block 17\n0x6d4b49\n0x6d4b51"]
    BB18["Block 18\n0x6d4b57\n0x6d4b5f"]
    BB19["Block 19\n0x6d4b61\n0x6d4b66"]
    BB20["Block 20\n0x6d4b70\n0x6d4b70"]
    BB21["Block 21\n0x6d4b68\n0x6d4b6e"]
    BB22["Block 22\n0x6d4b72\n0x6d4b8f"]
    BB23["Block 23\n0x6d4b92\n0x6d4b9d"]
    BB24["Block 24\n0x6d4ba3\n0x6d4bb6"]
    BB25["Block 25\n0x6d4c7e\n0x6d4c7e"]
    BB26["Block 26\n0x6d4c83\n0x6d4c8e"]
    BB27["Block 27\n0x6d4c90\n0x6d4cb0"]
    BB28["Block 28\n0x6d4cb5\n0x6d4d21"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB14
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB26
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB26
    BB13 -->|"fallthrough"| BB25
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB26
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB26
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d4ad0 | 0x6d4af8 | 0 | 2 |
| 1 | 0x6d4bbb | 0x6d4bbe | 1 | 2 |
| 2 | 0x6d4d1c | 0x6d4d21 | 1 | 0 |
| 3 | 0x6d4bc4 | 0x6d4bcc | 1 | 2 |
| 4 | 0x6d4bce | 0x6d4bf2 | 1 | 2 |
| 5 | 0x6d4c00 | 0x6d4c17 | 2 | 2 |
| 6 | 0x6d4c19 | 0x6d4c21 | 3 | 2 |
| 7 | 0x6d4c23 | 0x6d4c2b | 1 | 2 |
| 8 | 0x6d4c2d | 0x6d4c32 | 1 | 2 |
| 9 | 0x6d4c3c | 0x6d4c3c | 1 | 1 |
| 10 | 0x6d4c34 | 0x6d4c3a | 1 | 1 |
| 11 | 0x6d4c3e | 0x6d4c5b | 2 | 1 |
| 12 | 0x6d4c5e | 0x6d4c69 | 2 | 2 |
| 13 | 0x6d4c6b | 0x6d4c7b | 1 | 1 |
| 14 | 0x6d4afe | 0x6d4b06 | 1 | 2 |
| 15 | 0x6d4b08 | 0x6d4b2a | 1 | 2 |
| 16 | 0x6d4b30 | 0x6d4b47 | 2 | 2 |
| 17 | 0x6d4b49 | 0x6d4b51 | 3 | 2 |
| 18 | 0x6d4b57 | 0x6d4b5f | 1 | 2 |
| 19 | 0x6d4b61 | 0x6d4b66 | 1 | 2 |
| 20 | 0x6d4b70 | 0x6d4b70 | 1 | 1 |
| 21 | 0x6d4b68 | 0x6d4b6e | 1 | 1 |
| 22 | 0x6d4b72 | 0x6d4b8f | 2 | 1 |
| 23 | 0x6d4b92 | 0x6d4b9d | 2 | 2 |
| 24 | 0x6d4ba3 | 0x6d4bb6 | 1 | 1 |
| 25 | 0x6d4c7e | 0x6d4c7e | 2 | 1 |
| 26 | 0x6d4c83 | 0x6d4c8e | 5 | 2 |
| 27 | 0x6d4c90 | 0x6d4cb0 | 1 | 1 |
| 28 | 0x6d4cb5 | 0x6d4d21 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 14 |
| `in_ECX` | local | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pvVar2` | local | 2 |
| `uStack_10` | local | 2 |
| `uStack_14` | local | 4 |
| `uStack_18` | local | 4 |
| `uStack_4` | local | 25 |
| `uStack_8` | local | 25 |
| `uStack_c` | local | 25 |
| `uVar3` | local | 2 |
| `uVar4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 * |
| parameter | param_4 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d3f30, 8) |
| call_arg | callee: (ram, 0x821195, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6d3f30, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x6d3f30, 8) |
| call_arg | callee: (ram, 0x4a9be0, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x4aa660, 8) |
| call_arg | callee: (ram, 0x6d3f30, 8) |
| call_arg | callee: (ram, 0x821195, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6d3f30, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x6d3f30, 8) |
| call_arg | callee: (ram, 0x4a9be0, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x4aa660, 8) |
| call_arg | callee: (ram, 0x4aa2f0, 8) |
| call_arg | callee: (ram, 0x73a3e0, 8) |
| call_arg | callee: (ram, 0x7000e0, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006d4ad0["FUN_006d4ad0"]
    FUN_006d4d30_caller["FUN_006d4d30"]
    FUN_006d4d30_caller --> FUN_006d4ad0
    FUN_006d3f30_callee["FUN_006d3f30"]
    FUN_006d4ad0 -->|"call"| FUN_006d3f30_callee
    operator_new_callee["operator_new"]
    FUN_006d4ad0 -->|"call"| operator_new_callee
    FUN_006d3f30_callee["FUN_006d3f30"]
    FUN_006d4ad0 -->|"call"| FUN_006d3f30_callee
    FUN_006d3f30_callee["FUN_006d3f30"]
    FUN_006d4ad0 -->|"call"| FUN_006d3f30_callee
    FUN_004a9be0_callee["FUN_004a9be0"]
    FUN_006d4ad0 -->|"call"| FUN_004a9be0_callee
    FUN_004aa660_callee["FUN_004aa660"]
    FUN_006d4ad0 -->|"call"| FUN_004aa660_callee
    FUN_006d3f30_callee["FUN_006d3f30"]
    FUN_006d4ad0 -->|"call"| FUN_006d3f30_callee
    operator_new_callee["operator_new"]
    FUN_006d4ad0 -->|"call"| operator_new_callee
    FUN_006d3f30_callee["FUN_006d3f30"]
    FUN_006d4ad0 -->|"call"| FUN_006d3f30_callee
    FUN_006d3f30_callee["FUN_006d3f30"]
    FUN_006d4ad0 -->|"call"| FUN_006d3f30_callee
    FUN_004a9be0_callee["FUN_004a9be0"]
    FUN_006d4ad0 -->|"call"| FUN_004a9be0_callee
    FUN_004aa660_callee["FUN_004aa660"]
    FUN_006d4ad0 -->|"call"| FUN_004aa660_callee
    FUN_004aa2f0_callee["FUN_004aa2f0"]
    FUN_006d4ad0 -->|"call"| FUN_004aa2f0_callee
    FUN_0073a3e0_callee["FUN_0073a3e0"]
    FUN_006d4ad0 -->|"call"| FUN_0073a3e0_callee
    FUN_007000e0_callee["FUN_007000e0"]
    FUN_006d4ad0 -->|"call"| FUN_007000e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006d4d30` | `—` | `0x6d4d30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006d3f30` | `—` | `0x6d3f30` | `0x6d4b08` | No | No |  |
| `operator_new` | `—` | `0x821195` | `0x6d4b11` | No | Yes | operator_new |
| `FUN_006d3f30` | `—` | `0x6d3f30` | `0x6d4b23` | No | No |  |
| `FUN_006d3f30` | `—` | `0x6d3f30` | `0x6d4b40` | No | No |  |
| `FUN_004a9be0` | `—` | `0x4a9be0` | `0x6d4b84` | No | No |  |
| `FUN_004aa660` | `—` | `0x4aa660` | `0x6d4ba8` | No | No |  |
| `FUN_006d3f30` | `—` | `0x6d3f30` | `0x6d4bd0` | No | No |  |
| `operator_new` | `—` | `0x821195` | `0x6d4bd9` | No | Yes | operator_new |
| `FUN_006d3f30` | `—` | `0x6d3f30` | `0x6d4beb` | No | No |  |
| `FUN_006d3f30` | `—` | `0x6d3f30` | `0x6d4c10` | No | No |  |
| `FUN_004a9be0` | `—` | `0x4a9be0` | `0x6d4c50` | No | No |  |
| `FUN_004aa660` | `—` | `0x4aa660` | `0x6d4c70` | No | No |  |
| `FUN_004aa2f0` | `—` | `0x4aa2f0` | `0x6d4c7e` | No | No |  |
| `FUN_0073a3e0` | `—` | `0x73a3e0` | `0x6d4cb0` | No | No |  |
| `FUN_007000e0` | `—` | `0x7000e0` | `0x6d4d14` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d4eb1` | FUN_006d4d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d4fba` | FUN_006d4d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
