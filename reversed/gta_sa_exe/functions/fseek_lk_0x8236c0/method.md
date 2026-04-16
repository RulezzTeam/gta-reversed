# Function: `__fseek_lk`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8236c0` |
| **Signature** | `undefined __fseek_lk(void)` |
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
 __fseek_lk

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x8236c0\n0x8236cb"]
    BB1["Block 1\n0x8236cd\n0x8236d3"]
    BB2["Block 2\n0x8236d5\n0x8236d8"]
    BB3["Block 3\n0x8236da\n0x8236dd"]
    BB4["Block 4\n0x82373e\n0x823749"]
    BB5["Block 5\n0x8236df\n0x8236e8"]
    BB6["Block 6\n0x8236ea\n0x8236f5"]
    BB7["Block 7\n0x8236f7\n0x823703"]
    BB8["Block 8\n0x82370d\n0x82370f"]
    BB9["Block 9\n0x823711\n0x823713"]
    BB10["Block 10\n0x823715\n0x823718"]
    BB11["Block 11\n0x82371a\n0x82371a"]
    BB12["Block 12\n0x823705\n0x82370b"]
    BB13["Block 13\n0x823721\n0x82373c"]
    BB14["Block 14\n0x82374c\n0x82374e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB14
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB12
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8236c0 | 0x8236cb | 0 | 2 |
| 1 | 0x8236cd | 0x8236d3 | 1 | 2 |
| 2 | 0x8236d5 | 0x8236d8 | 1 | 2 |
| 3 | 0x8236da | 0x8236dd | 1 | 2 |
| 4 | 0x82373e | 0x823749 | 2 | 1 |
| 5 | 0x8236df | 0x8236e8 | 3 | 2 |
| 6 | 0x8236ea | 0x8236f5 | 1 | 1 |
| 7 | 0x8236f7 | 0x823703 | 2 | 2 |
| 8 | 0x82370d | 0x82370f | 1 | 2 |
| 9 | 0x823711 | 0x823713 | 1 | 2 |
| 10 | 0x823715 | 0x823718 | 1 | 2 |
| 11 | 0x82371a | 0x82371a | 1 | 1 |
| 12 | 0x823705 | 0x82370b | 1 | 1 |
| 13 | 0x823721 | 0x82373c | 5 | 1 |
| 14 | 0x82374c | 0x82374e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 4 |
| `lVar3` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 3 |
| `param_3` | param | 3 |
| `puVar4` | local | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_2 | int |
| parameter | param_1 | FILE * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8260ff, 8) |
| call_arg | callee: (ram, 0x823d26, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82b986, 8) |
| call_arg | callee: (ram, 0x82b181, 8) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __fseek_lk["__fseek_lk"]
    _fseek_caller["_fseek"]
    _fseek_caller --> __fseek_lk
    __ftell_lk_callee["__ftell_lk"]
    __fseek_lk -->|"call"| __ftell_lk_callee
    __flush_callee["__flush"]
    __fseek_lk -->|"call"| __flush_callee
    __lseek_callee["__lseek"]
    __fseek_lk -->|"call"| __lseek_callee
    FUN_0082b181_callee["FUN_0082b181"]
    __fseek_lk -->|"call"| FUN_0082b181_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_fseek` | `—` | `0x82374f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__ftell_lk` | `—` | `0x8260ff` | `0x8236eb` | No | No |  |
| `__flush` | `—` | `0x823d26` | `0x8236f8` | No | No |  |
| `__lseek` | `—` | `0x82b986` | `0x823729` | No | No |  |
| `FUN_0082b181` | `—` | `0x82b181` | `0x82373e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x823771` | _fseek | — | UNCONDITIONAL_CALL | Yes | Yes |
