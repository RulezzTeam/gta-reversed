# Function: `__ftell_lk`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8260ff` |
| **Signature** | `undefined __ftell_lk(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 __ftell_lk

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x8260ff\n0x826116"]
    BB1["Block 1\n0x826118\n0x826118"]
    BB2["Block 2\n0x82611b\n0x82612c"]
    BB3["Block 3\n0x82612e\n0x826136"]
    BB4["Block 4\n0x826138\n0x826260"]
    BB5["Block 5\n0x826140\n0x82614f"]
    BB6["Block 6\n0x82618d\n0x82618f"]
    BB7["Block 7\n0x826191\n0x826196"]
    BB8["Block 8\n0x82619c\n0x82619f"]
    BB9["Block 9\n0x826151\n0x82616a"]
    BB10["Block 10\n0x82616c\n0x826170"]
    BB11["Block 11\n0x826172\n0x826175"]
    BB12["Block 12\n0x826177\n0x826177"]
    BB13["Block 13\n0x82617a\n0x82617d"]
    BB14["Block 14\n0x82617f\n0x826183"]
    BB15["Block 15\n0x8261a4\n0x8261a8"]
    BB16["Block 16\n0x8261ae\n0x8261b3"]
    BB17["Block 17\n0x8261bd\n0x8261e2"]
    BB18["Block 18\n0x8261e4\n0x8261f6"]
    BB19["Block 19\n0x826215\n0x82622d"]
    BB20["Block 20\n0x82622f\n0x826235"]
    BB21["Block 21\n0x826237\n0x82623a"]
    BB22["Block 22\n0x82623c\n0x82623c"]
    BB23["Block 23\n0x82623f\n0x826244"]
    BB24["Block 24\n0x8261f8\n0x826200"]
    BB25["Block 25\n0x82620b\n0x82620d"]
    BB26["Block 26\n0x826202\n0x826205"]
    BB27["Block 27\n0x826207\n0x826207"]
    BB28["Block 28\n0x82620a\n0x82620a"]
    BB29["Block 29\n0x82620f\n0x826213"]
    BB30["Block 30\n0x826249\n0x826249"]
    BB31["Block 31\n0x82624b\n0x82624b"]
    BB32["Block 32\n0x82624e\n0x826251"]
    BB33["Block 33\n0x8261b5\n0x8261b8"]
    BB34["Block 34\n0x826254\n0x82625a"]
    BB35["Block 35\n0x82625c\n0x826260"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB35
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB11
    BB14 -->|"branch false"| BB35
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB34
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB33
    BB17 -->|"branch false"| BB32
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB24
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB30
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB25
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8260ff | 0x826116 | 0 | 2 |
| 1 | 0x826118 | 0x826118 | 1 | 1 |
| 2 | 0x82611b | 0x82612c | 2 | 2 |
| 3 | 0x82612e | 0x826136 | 1 | 2 |
| 4 | 0x826138 | 0x826260 | 1 | 0 |
| 5 | 0x826140 | 0x82614f | 1 | 2 |
| 6 | 0x82618d | 0x82618f | 1 | 2 |
| 7 | 0x826191 | 0x826196 | 1 | 1 |
| 8 | 0x82619c | 0x82619f | 2 | 1 |
| 9 | 0x826151 | 0x82616a | 1 | 2 |
| 10 | 0x82616c | 0x826170 | 1 | 2 |
| 11 | 0x826172 | 0x826175 | 2 | 2 |
| 12 | 0x826177 | 0x826177 | 1 | 1 |
| 13 | 0x82617a | 0x82617d | 2 | 2 |
| 14 | 0x82617f | 0x826183 | 4 | 2 |
| 15 | 0x8261a4 | 0x8261a8 | 1 | 2 |
| 16 | 0x8261ae | 0x8261b3 | 1 | 2 |
| 17 | 0x8261bd | 0x8261e2 | 1 | 2 |
| 18 | 0x8261e4 | 0x8261f6 | 1 | 2 |
| 19 | 0x826215 | 0x82622d | 1 | 2 |
| 20 | 0x82622f | 0x826235 | 1 | 2 |
| 21 | 0x826237 | 0x82623a | 1 | 2 |
| 22 | 0x82623c | 0x82623c | 3 | 1 |
| 23 | 0x82623f | 0x826244 | 2 | 1 |
| 24 | 0x8261f8 | 0x826200 | 1 | 1 |
| 25 | 0x82620b | 0x82620d | 2 | 2 |
| 26 | 0x826202 | 0x826205 | 1 | 2 |
| 27 | 0x826207 | 0x826207 | 1 | 1 |
| 28 | 0x82620a | 0x82620a | 2 | 1 |
| 29 | 0x82620f | 0x826213 | 1 | 1 |
| 30 | 0x826249 | 0x826249 | 2 | 2 |
| 31 | 0x82624b | 0x82624b | 1 | 1 |
| 32 | 0x82624e | 0x826251 | 3 | 1 |
| 33 | 0x8261b5 | 0x8261b8 | 1 | 1 |
| 34 | 0x826254 | 0x82625a | 3 | 1 |
| 35 | 0x82625c | 0x826260 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_FileHandle` | local | 1 |
| `bVar2` | local | 3 |
| `iStack_8` | local | 3 |
| `iStack_c` | local | 10 |
| `iVar9` | local | 1 |
| `lVar6` | local | 1 |
| `param_1` | param | 9 |
| `pcVar5` | local | 6 |
| `pcVar7` | local | 7 |
| `pcVar8` | local | 4 |
| `puVar3` | local | 1 |
| `puVar4` | local | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82b986, 8) |
| call_arg | callee: (ram, 0x82b181, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x82b986, 8) |
| call_arg | callee: (ram, 0x82b986, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __ftell_lk["__ftell_lk"]
    __fseek_lk_caller["__fseek_lk"]
    __fseek_lk_caller --> __ftell_lk
    __lseek_callee["__lseek"]
    __ftell_lk -->|"call"| __lseek_callee
    FUN_0082b181_callee["FUN_0082b181"]
    __ftell_lk -->|"call"| FUN_0082b181_callee
    __lseek_callee["__lseek"]
    __ftell_lk -->|"call"| __lseek_callee
    __lseek_callee["__lseek"]
    __ftell_lk -->|"call"| __lseek_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__fseek_lk` | `—` | `0x8236c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__lseek` | `—` | `0x82b986` | `0x82611f` | No | No |  |
| `FUN_0082b181` | `—` | `0x82b181` | `0x826191` | No | No |  |
| `__lseek` | `—` | `0x82b986` | `0x8261eb` | No | No |  |
| `__lseek` | `—` | `0x82b986` | `0x82621d` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8236eb` | __fseek_lk | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82627d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
