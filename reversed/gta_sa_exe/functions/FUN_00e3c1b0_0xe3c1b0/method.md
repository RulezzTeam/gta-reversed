# Function: `FUN_00e3c1b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3c1b0` |
| **Signature** | `undefined FUN_00e3c1b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0xe3c1b0\n0xe3c1c7"]
    BB1["Block 1\n0xe3c1cd\n0xe3c1e7"]
    BB2["Block 2\n0xe3c1e9\n0xe3c204"]
    BB3["Block 3\n0xe3c206\n0xe3c23d"]
    BB4["Block 4\n0xe3c20a\n0xe3c238"]
    BB5["Block 5\n0xe3c1c9\n0xe3c1cb"]
    BB6["Block 6\n0xe3c23a\n0xe3c23d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe3c1b0 | 0xe3c1c7 | 0 | 2 |
| 1 | 0xe3c1cd | 0xe3c1e7 | 1 | 2 |
| 2 | 0xe3c1e9 | 0xe3c204 | 1 | 2 |
| 3 | 0xe3c206 | 0xe3c23d | 1 | 0 |
| 4 | 0xe3c20a | 0xe3c238 | 2 | 1 |
| 5 | 0xe3c1c9 | 0xe3c1cb | 1 | 1 |
| 6 | 0xe3c23a | 0xe3c23d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Size` | local | 2 |
| `_Src` | local | 1 |
| `iVar1` | local | 2 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x115b060, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00e3c1b0["FUN_00e3c1b0"]
    FUN_01024260_caller["FUN_01024260"]
    FUN_01024260_caller --> FUN_00e3c1b0
    None_callee[""]
    FUN_00e3c1b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00e3c1b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00e3c1b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00e3c1b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00e3c1b0 --->|"indirect"| None_callee
    _memcpy_callee["_memcpy"]
    FUN_00e3c1b0 -->|"call"| _memcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01024260` | `—` | `0x1024260` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0xe3c1c1` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0xe3c1dd` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0xe3c1ff` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0xe3c216` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0xe3c226` | Yes | No |  |
| `_memcpy` | `—` | `0x115b060` | `0xe3c230` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1024408` | FUN_01024260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1024419` | FUN_01024260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x102442d` | FUN_01024260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1024444` | FUN_01024260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x102445a` | FUN_01024260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1024471` | FUN_01024260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1024488` | FUN_01024260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x102449e` | FUN_01024260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10244b5` | FUN_01024260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10244cc` | FUN_01024260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10244e2` | FUN_01024260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1539b80` | — | — | DATA | No | Yes |
| `0x1539ba8` | — | — | DATA | No | Yes |
| `0x1539bd0` | — | — | DATA | No | Yes |
