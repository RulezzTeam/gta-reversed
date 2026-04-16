# Function: `FUN_007a2b4b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a2b4b` |
| **Signature** | `undefined FUN_007a2b4b(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x7a2b4b\n0x7a2b73"]
    BB1["Block 1\n0x7a2b7f\n0x7a2b8c"]
    BB2["Block 2\n0x7a2b8e\n0x7a2b93"]
    BB3["Block 3\n0x7a2b95\n0x7a2b95"]
    BB4["Block 4\n0x7a2b98\n0x7a2b9c"]
    BB5["Block 5\n0x7a2b9e\n0x7a2ba7"]
    BB6["Block 6\n0x7a2baa\n0x7a2bb2"]
    BB7["Block 7\n0x7a2c8f\n0x7a2ca8"]
    BB8["Block 8\n0x7a2bb8\n0x7a2bbe"]
    BB9["Block 9\n0x7a2bc2\n0x7a2bd3"]
    BB10["Block 10\n0x7a2bd5\n0x7a2bdd"]
    BB11["Block 11\n0x7a2be3\n0x7a2bfe"]
    BB12["Block 12\n0x7a2c00\n0x7a2c0c"]
    BB13["Block 13\n0x7a2c30\n0x7a2c36"]
    BB14["Block 14\n0x7a2c0e\n0x7a2c14"]
    BB15["Block 15\n0x7a2c16\n0x7a2c1c"]
    BB16["Block 16\n0x7a2c1e\n0x7a2c24"]
    BB17["Block 17\n0x7a2c26\n0x7a2c2c"]
    BB18["Block 18\n0x7a2c38\n0x7a2c3d"]
    BB19["Block 19\n0x7a2c8f\n0x7a2ca8"]
    BB20["Block 20\n0x7a2c3f\n0x7a2c53"]
    BB21["Block 21\n0x7a2c5c\n0x7a2c67"]
    BB22["Block 22\n0x7a2c55\n0x7a2c5a"]
    BB23["Block 23\n0x7a2c6a\n0x7a2c7a"]
    BB24["Block 24\n0x7a2c7c\n0x7a2c87"]
    BB25["Block 25\n0x7a2c8d\n0x7a2c8d"]
    BB26["Block 26\n0x7a2b75\n0x7a2b7a"]
    BB27["Block 27\n0x7a2c8f\n0x7a2c93"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB26
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB27
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB6
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB4
    BB10 -->|"branch false"| BB25
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB24
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB24
    BB13 -->|"branch true"| BB18
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB18
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB24
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB27
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB11
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a2b4b | 0x7a2b73 | 0 | 2 |
| 1 | 0x7a2b7f | 0x7a2b8c | 1 | 2 |
| 2 | 0x7a2b8e | 0x7a2b93 | 1 | 2 |
| 3 | 0x7a2b95 | 0x7a2b95 | 1 | 1 |
| 4 | 0x7a2b98 | 0x7a2b9c | 2 | 2 |
| 5 | 0x7a2b9e | 0x7a2ba7 | 1 | 1 |
| 6 | 0x7a2baa | 0x7a2bb2 | 2 | 2 |
| 7 | 0x7a2c8f | 0x7a2ca8 | 1 | 0 |
| 8 | 0x7a2bb8 | 0x7a2bbe | 1 | 2 |
| 9 | 0x7a2bc2 | 0x7a2bd3 | 2 | 2 |
| 10 | 0x7a2bd5 | 0x7a2bdd | 3 | 2 |
| 11 | 0x7a2be3 | 0x7a2bfe | 2 | 2 |
| 12 | 0x7a2c00 | 0x7a2c0c | 1 | 2 |
| 13 | 0x7a2c30 | 0x7a2c36 | 1 | 2 |
| 14 | 0x7a2c0e | 0x7a2c14 | 1 | 2 |
| 15 | 0x7a2c16 | 0x7a2c1c | 1 | 2 |
| 16 | 0x7a2c1e | 0x7a2c24 | 1 | 2 |
| 17 | 0x7a2c26 | 0x7a2c2c | 1 | 2 |
| 18 | 0x7a2c38 | 0x7a2c3d | 5 | 2 |
| 19 | 0x7a2c8f | 0x7a2ca8 | 1 | 0 |
| 20 | 0x7a2c3f | 0x7a2c53 | 1 | 2 |
| 21 | 0x7a2c5c | 0x7a2c67 | 1 | 1 |
| 22 | 0x7a2c55 | 0x7a2c5a | 1 | 1 |
| 23 | 0x7a2c6a | 0x7a2c7a | 2 | 1 |
| 24 | 0x7a2c7c | 0x7a2c87 | 4 | 2 |
| 25 | 0x7a2c8d | 0x7a2c8d | 2 | 1 |
| 26 | 0x7a2b75 | 0x7a2b7a | 1 | 1 |
| 27 | 0x7a2c8f | 0x7a2c93 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 4 |
| `iVar10` | local | 3 |
| `iVar7` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 7 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 4 |
| `piVar5` | local | 3 |
| `puVar2` | local | 1 |
| `puVar6` | local | 1 |
| `uVar3` | local | 3 |
| `uVar4` | local | 1 |
| `uVar8` | local | 4 |
| `uVar9` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | int * |
| parameter | param_6 | undefined4 * |
| parameter | param_3 | uint * |
| parameter | param_4 | uint * |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_7 | int |
| parameter | param_8 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x18, 4) |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (stack, 0x10, 4) |
| call_arg | callee: (ram, 0x7a2a55, 8) |
| global_write | addr: (stack, 0x18, 4) |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0x18, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007a2b4b["FUN_007a2b4b"]
    FUN_007a2caa_caller["FUN_007a2caa"]
    FUN_007a2caa_caller --> FUN_007a2b4b
    FUN_007a316c_caller["FUN_007a316c"]
    FUN_007a316c_caller --> FUN_007a2b4b
    FUN_007a2a55_callee["FUN_007a2a55"]
    FUN_007a2b4b -->|"call"| FUN_007a2a55_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a2caa` | `—` | `0x7a2caa` |
| `FUN_007a316c` | `—` | `0x7a316c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007a2a55` | `—` | `0x7a2a55` | `0x7a2bf7` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a2cff` | FUN_007a2caa | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a2d85` | FUN_007a2caa | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a2dac` | FUN_007a2caa | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a3249` | FUN_007a316c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a326d` | FUN_007a316c | — | UNCONDITIONAL_CALL | Yes | Yes |
