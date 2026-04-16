# Function: `FUN_01169c90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1169c90` |
| **Signature** | `undefined FUN_01169c90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x1169c90\n0x1169cab"]
    BB1["Block 1\n0x1169cad\n0x1169cb3"]
    BB2["Block 2\n0x1169cb6\n0x1169cba"]
    BB3["Block 3\n0x1169cbc\n0x1169cc2"]
    BB4["Block 4\n0x1169cc5\n0x1169cd3"]
    BB5["Block 5\n0x1169cd5\n0x1169ce8"]
    BB6["Block 6\n0x1169cf2\n0x1169d7b"]
    BB7["Block 7\n0x1169d7d\n0x1169d8b"]
    BB8["Block 8\n0x1169d91\n0x1169e55"]
    BB9["Block 9\n0x1169e57\n0x1169e70"]
    BB10["Block 10\n0x1169e76\n0x1169e7d"]
    BB11["Block 11\n0x1169e7f\n0x1169e97"]
    BB12["Block 12\n0x1169e9a\n0x1169ea1"]
    BB13["Block 13\n0x1169ea3\n0x1169ebb"]
    BB14["Block 14\n0x1169ec0\n0x1169ec4"]
    BB15["Block 15\n0x1169ec6\n0x1169ed9"]
    BB16["Block 16\n0x1169edf\n0x1169ee9"]
    BB17["Block 17\n0x1169cea\n0x1169ced"]
    BB18["Block 18\n0x1169eef\n0x1169ef2"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB17
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB17
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB14
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1169c90 | 0x1169cab | 0 | 2 |
| 1 | 0x1169cad | 0x1169cb3 | 1 | 1 |
| 2 | 0x1169cb6 | 0x1169cba | 2 | 2 |
| 3 | 0x1169cbc | 0x1169cc2 | 1 | 1 |
| 4 | 0x1169cc5 | 0x1169cd3 | 2 | 2 |
| 5 | 0x1169cd5 | 0x1169ce8 | 1 | 2 |
| 6 | 0x1169cf2 | 0x1169d7b | 1 | 2 |
| 7 | 0x1169d7d | 0x1169d8b | 1 | 2 |
| 8 | 0x1169d91 | 0x1169e55 | 2 | 2 |
| 9 | 0x1169e57 | 0x1169e70 | 1 | 1 |
| 10 | 0x1169e76 | 0x1169e7d | 2 | 2 |
| 11 | 0x1169e7f | 0x1169e97 | 1 | 1 |
| 12 | 0x1169e9a | 0x1169ea1 | 2 | 2 |
| 13 | 0x1169ea3 | 0x1169ebb | 1 | 1 |
| 14 | 0x1169ec0 | 0x1169ec4 | 1 | 2 |
| 15 | 0x1169ec6 | 0x1169ed9 | 1 | 1 |
| 16 | 0x1169edf | 0x1169ee9 | 4 | 1 |
| 17 | 0x1169cea | 0x1169ced | 2 | 1 |
| 18 | 0x1169eef | 0x1169ef2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Dst` | local | 1 |
| `_Dst_00` | local | 1 |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 3 |
| `param_3` | param | 3 |
| `param_4` | param | 1 |
| `pcStack_10` | local | 22 |
| `pcStack_c` | local | 24 |
| `sVar1` | local | 5 |
| `uStack_1018` | local | 7 |
| `uStack_8` | local | 31 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char * |
| parameter | param_3 | char * |
| parameter | param_4 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x115ce50, 8) |
| call_arg | callee: (ram, 0x1134cb0, 8) |
| call_arg | callee: (ram, 0x155762a, 4) |
| call_arg | callee: (ram, 0x1134cb0, 8) |
| call_arg | callee: (ram, 0x1557626, 4) |
| call_arg | callee: (ram, 0x1134cb0, 8) |
| call_arg | callee: (ram, 0x1557626, 4) |
| call_arg | callee: (ram, 0x1169bc0, 8) |
| call_arg | callee: (ram, 0x1169bc0, 8) |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x115c14d, 8) |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x115c14d, 8) |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x1169bf0, 8) |
| call_arg | callee: (ram, 0x1169bf0, 8) |
| call_arg | callee: (stack, 0xfffffffffffffff0, 4) |
| call_arg | callee: (ram, 0x115be08, 8) |
| call_arg | callee: (ram, 0x115be08, 8) |
| call_arg | callee: (stack, 0xfffffffffffffff4, 4) |
| call_arg | callee: (ram, 0x15576ca, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01169c90["FUN_01169c90"]
    FUN_01168d50_caller["FUN_01168d50"]
    FUN_01168d50_caller --> FUN_01169c90
    FUN_01023060_caller["FUN_01023060"]
    FUN_01023060_caller --> FUN_01169c90
    _strlen_callee["_strlen"]
    FUN_01169c90 -->|"call"| _strlen_callee
    _strcmp_callee["_strcmp"]
    FUN_01169c90 -->|"call"| _strcmp_callee
    FUN_01134cb0_callee["FUN_01134cb0"]
    FUN_01169c90 -->|"call"| FUN_01134cb0_callee
    None_callee[""]
    FUN_01169c90 --->|"indirect"| None_callee
    FUN_01134cb0_callee["FUN_01134cb0"]
    FUN_01169c90 -->|"call"| FUN_01134cb0_callee
    None_callee[""]
    FUN_01169c90 --->|"indirect"| None_callee
    FUN_01134cb0_callee["FUN_01134cb0"]
    FUN_01169c90 -->|"call"| FUN_01134cb0_callee
    None_callee[""]
    FUN_01169c90 --->|"indirect"| None_callee
    FUN_01169bc0_callee["FUN_01169bc0"]
    FUN_01169c90 -->|"call"| FUN_01169bc0_callee
    FUN_01169bc0_callee["FUN_01169bc0"]
    FUN_01169c90 -->|"call"| FUN_01169bc0_callee
    _strlen_callee["_strlen"]
    FUN_01169c90 -->|"call"| _strlen_callee
    operator_new_callee["operator_new"]
    FUN_01169c90 -->|"call"| operator_new_callee
    _strlen_callee["_strlen"]
    FUN_01169c90 -->|"call"| _strlen_callee
    operator_new_callee["operator_new"]
    FUN_01169c90 -->|"call"| operator_new_callee
    _strlen_callee["_strlen"]
    FUN_01169c90 -->|"call"| _strlen_callee
    _memset_callee["_memset"]
    FUN_01169c90 -->|"call"| _memset_callee
    _strlen_callee["_strlen"]
    FUN_01169c90 -->|"call"| _strlen_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01168d50` | `—` | `0x1168d50` |
| `FUN_01023060` | `—` | `0x1023060` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strlen` | `—` | `0x115b620` | `0x1169cc9` | No | No |  |
| `_strcmp` | `—` | `0x115ce50` | `0x1169cde` | No | No |  |
| `FUN_01134cb0` | `—` | `0x1134cb0` | `0x1169d03` | No | No |  |
| `(ram, 0x155762a, 4)` | `—` | `(ram, 0x155762a, 4)` | `0x1169d0c` | Yes | No |  |
| `FUN_01134cb0` | `—` | `0x1134cb0` | `0x1169d26` | No | No |  |
| `(ram, 0x1557626, 4)` | `—` | `(ram, 0x1557626, 4)` | `0x1169d33` | Yes | No |  |
| `FUN_01134cb0` | `—` | `0x1134cb0` | `0x1169d4d` | No | No |  |
| `(ram, 0x1557626, 4)` | `—` | `(ram, 0x1557626, 4)` | `0x1169d5a` | Yes | No |  |
| `FUN_01169bc0` | `—` | `0x1169bc0` | `0x1169d71` | No | No |  |
| `FUN_01169bc0` | `—` | `0x1169bc0` | `0x1169d81` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x1169d95` | No | No |  |
| `operator_new` | `—` | `0x115c14d` | `0x1169da2` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x1169dc0` | No | No |  |
| `operator_new` | `—` | `0x115c14d` | `0x1169dcd` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x1169deb` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x1169e01` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x1169e0d` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x1169e23` | No | No |  |
| `FUN_01169bf0` | `—` | `0x1169bf0` | `0x1169e36` | No | No |  |
| `FUN_01169bf0` | `—` | `0x1169bf0` | `0x1169e49` | No | No |  |
| `(stack, 0xfffffffffffffff0, 4)` | `—` | `(stack, 0xfffffffffffffff0, 4)` | `0x1169e6d` | Yes | No |  |
| `_free` | `—` | `0x115be08` | `0x1169e92` | No | Yes | _free |
| `_free` | `—` | `0x115be08` | `0x1169eb6` | No | Yes | _free |
| `(stack, 0xfffffffffffffff4, 4)` | `—` | `(stack, 0xfffffffffffffff4, 4)` | `0x1169ed6` | Yes | No |  |
| `(ram, 0x15576ca, 4)` | `—` | `(ram, 0x15576ca, 4)` | `0x1169ee3` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1168f62` | FUN_01168d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10230f7` | FUN_01023060 | — | UNCONDITIONAL_CALL | Yes | Yes |
