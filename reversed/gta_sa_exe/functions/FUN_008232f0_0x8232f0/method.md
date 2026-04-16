# Function: `FUN_008232f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8232f0` |
| **Signature** | `undefined FUN_008232f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x8232f0\n0x8232f7"]
    BB1["Block 1\n0x8232fd\n0x823328"]
    BB2["Block 2\n0x82332e\n0x823382"]
    BB3["Block 3\n0x8233a2\n0x8233aa"]
    BB4["Block 4\n0x823384\n0x823389"]
    BB5["Block 5\n0x82338b\n0x8233a1"]
    BB6["Block 6\n0x8233ab\n0x8233b6"]
    BB7["Block 7\n0x8233b8\n0x8233c4"]
    BB8["Block 8\n0x8233c6\n0x8233c6"]
    BB9["Block 9\n0x8233c8\n0x8233c8"]
    BB10["Block 10\n0x8233c9\n0x8233fb"]
    BB11["Block 11\n0x8233fd\n0x823407"]
    BB12["Block 12\n0x823408\n0x823437"]
    BB13["Block 13\n0x82b328\n0x82b35e"]
    BB14["Block 14\n0x82b3ff\n0x82b42e"]
    BB15["Block 15\n0x82b430\n0x82b435"]
    BB16["Block 16\n0x82b439\n0x82b441"]
    BB17["Block 17\n0x82b364\n0x82b37e"]
    BB18["Block 18\n0x82b380\n0x82b383"]
    BB19["Block 19\n0x82b3a7\n0x82b3cd"]
    BB20["Block 20\n0x82b442\n0x82b442"]
    BB21["Block 21\n0x82b385\n0x82b388"]
    BB22["Block 22\n0x82b38a\n0x82b449"]
    BB23["Block 23\n0x82b3cf\n0x82b3fd"]
    BB24["Block 24\n0x82b445\n0x82b449"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB17
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB20
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB24
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8232f0 | 0x8232f7 | 0 | 2 |
| 1 | 0x8232fd | 0x823328 | 1 | 2 |
| 2 | 0x82332e | 0x823382 | 1 | 2 |
| 3 | 0x8233a2 | 0x8233aa | 1 | 0 |
| 4 | 0x823384 | 0x823389 | 1 | 2 |
| 5 | 0x82338b | 0x8233a1 | 1 | 0 |
| 6 | 0x8233ab | 0x8233b6 | 1 | 2 |
| 7 | 0x8233b8 | 0x8233c4 | 1 | 2 |
| 8 | 0x8233c6 | 0x8233c6 | 1 | 1 |
| 9 | 0x8233c8 | 0x8233c8 | 2 | 0 |
| 10 | 0x8233c9 | 0x8233fb | 1 | 2 |
| 11 | 0x8233fd | 0x823407 | 1 | 0 |
| 12 | 0x823408 | 0x823437 | 1 | 0 |
| 13 | 0x82b328 | 0x82b35e | 2 | 2 |
| 14 | 0x82b3ff | 0x82b42e | 1 | 2 |
| 15 | 0x82b430 | 0x82b435 | 1 | 1 |
| 16 | 0x82b439 | 0x82b441 | 2 | 1 |
| 17 | 0x82b364 | 0x82b37e | 1 | 2 |
| 18 | 0x82b380 | 0x82b383 | 1 | 2 |
| 19 | 0x82b3a7 | 0x82b3cd | 1 | 1 |
| 20 | 0x82b442 | 0x82b442 | 2 | 1 |
| 21 | 0x82b385 | 0x82b388 | 1 | 2 |
| 22 | 0x82b38a | 0x82b449 | 1 | 0 |
| 23 | 0x82b3cf | 0x82b3fd | 2 | 1 |
| 24 | 0x82b445 | 0x82b449 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `dVar8` | local | 2 |
| `fVar6` | local | 8 |
| `iVar5` | local | 1 |
| `in_FPUControlWord` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pdVar1` | local | 1 |
| `uStack_c` | local | 12 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |
| `uVar4` | local | 1 |
| `uVar7` | local | 1 |
| `uVar9` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | double |
| parameter | param_2 | double * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| call_arg | callee: (ram, 0x82872c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| call_arg | callee: (ram, 0x82e8a7, 8) |
| call_arg | callee: (ram, 0x82e8a7, 8) |
| global_write | addr: (unique, 0x100002dc, 4) |
| call_arg | callee: (ram, 0x82df5e, 8) |
| global_write | addr: (unique, 0x100002dc, 4) |
| call_arg | callee: (ram, 0x82e64d, 8) |
| global_write | addr: (unique, 0x100002dc, 4) |
| call_arg | callee: (ram, 0x824a70, 8) |
| call_arg | callee: (ram, 0x82e8a7, 8) |
| global_write | addr: (unique, 0x100002dc, 4) |
| call_arg | callee: (ram, 0x82e6ff, 8) |
| call_arg | callee: (ram, 0x833608, 8) |
| global_write | addr: (unique, 0x100002e0, 4) |
| call_arg | callee: (ram, 0x82e8a7, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_008232f0["FUN_008232f0"]
    FUN_0050a0a0_caller["FUN_0050a0a0"]
    FUN_0050a0a0_caller --> FUN_008232f0
    FUN_0082872c_callee["FUN_0082872c"]
    FUN_008232f0 -->|"call"| FUN_0082872c_callee
    __ctrlfp_callee["__ctrlfp"]
    FUN_008232f0 -->|"call"| __ctrlfp_callee
    __ctrlfp_callee["__ctrlfp"]
    FUN_008232f0 -->|"call"| __ctrlfp_callee
    __sptype_callee["__sptype"]
    FUN_008232f0 -->|"call"| __sptype_callee
    __handle_qnan1_callee["__handle_qnan1"]
    FUN_008232f0 -->|"call"| __handle_qnan1_callee
    __copysign_callee["__copysign"]
    FUN_008232f0 -->|"call"| __copysign_callee
    __ctrlfp_callee["__ctrlfp"]
    FUN_008232f0 -->|"call"| __ctrlfp_callee
    FUN_0082e6ff_callee["FUN_0082e6ff"]
    FUN_008232f0 -->|"call"| FUN_0082e6ff_callee
    FUN_00833608_callee["FUN_00833608"]
    FUN_008232f0 -->|"call"| FUN_00833608_callee
    __ctrlfp_callee["__ctrlfp"]
    FUN_008232f0 -->|"call"| __ctrlfp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0050a0a0` | `—` | `0x50a0a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0082872c` | `—` | `0x82872c` | `0x82342b` | No | No |  |
| `__ctrlfp` | `—` | `0x82e8a7` | `0x82b334` | No | No |  |
| `__ctrlfp` | `—` | `0x82e8a7` | `0x82b347` | No | No |  |
| `__sptype` | `—` | `0x82df5e` | `0x82b375` | No | No |  |
| `__handle_qnan1` | `—` | `0x82e64d` | `0x82b39a` | No | No |  |
| `__copysign` | `—` | `0x824a70` | `0x82b3bb` | No | No |  |
| `__ctrlfp` | `—` | `0x82e8a7` | `0x82b3c5` | No | No |  |
| `FUN_0082e6ff` | `—` | `0x82e6ff` | `0x82b3f5` | No | No |  |
| `FUN_00833608` | `—` | `0x833608` | `0x82b405` | No | No |  |
| `__ctrlfp` | `—` | `0x82e8a7` | `0x82b43b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50a0ef` | FUN_0050a0a0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc9c400` | — | FUN_008232f0 | — | READ | Yes | Yes |
