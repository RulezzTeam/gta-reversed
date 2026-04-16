# Function: `__inc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x829094` |
| **Signature** | `undefined __inc(void)` |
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
 __inc

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x829094\n0x829097"]
    BB1["Block 1\n0x8290a2\n0x8290a9"]
    BB2["Block 2\n0x829099\n0x8290a1"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x829094 | 0x829097 | 0 | 2 |
| 1 | 0x8290a2 | 0x8290a9 | 1 | 0 |
| 2 | 0x829099 | 0x8290a1 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 1 |
| `in_EDX` | local | 1 |
| `piVar1` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000001d, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x82af38, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __inc["__inc"]
    FUN_008290d4_caller["FUN_008290d4"]
    FUN_008290d4_caller --> __inc
    __filbuf_callee["__filbuf"]
    __inc -->|"call"| __filbuf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_008290d4` | `—` | `0x8290d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__filbuf` | `—` | `0x82af38` | `0x8290a3` | No | No |  |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x829126` | FUN_008290d4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8292c3` | FUN_008290d4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x829340` | FUN_008290d4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82938e` | FUN_008290d4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8293f6` | FUN_008290d4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8293ca` | FUN_008290d4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82941c` | FUN_008290d4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x829454` | FUN_008290d4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x829491` | FUN_008290d4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8296ba` | FUN_008290d4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x829744` | FUN_008290d4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x829795` | FUN_008290d4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8297ad` | FUN_008290d4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x829801` | FUN_008290d4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8298aa` | FUN_008290d4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x829970` | FUN_008290d4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x829a43` | FUN_008290d4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x829ac3` | FUN_008290d4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x829aee` | FUN_008290d4 | — | UNCONDITIONAL_CALL | Yes | Yes |
