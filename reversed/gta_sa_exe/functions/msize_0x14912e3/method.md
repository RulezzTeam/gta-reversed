# Function: `__msize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14912e3` |
| **Signature** | `size_t __msize(void * _Memory)` |
| **Return Type** | `typedef size_t uint` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 __msize

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Memory | void * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x14912e3\n0x14912eb"]
    BB1["Block 1\n0x14912ed\n0x14912fa"]
    BB2["Block 2\n0x14912fc\n0x1491303"]
    BB3["Block 3\n0x149130b\n0x149131a"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14912e3 | 0x14912eb | 0 | 2 |
| 1 | 0x14912ed | 0x14912fa | 1 | 2 |
| 2 | 0x14912fc | 0x1491303 | 1 | 0 |
| 3 | 0x149130b | 0x149131a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | param | 1 |
| `iVar1` | local | 1 |
| `sVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Memory | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x149079a, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x10011150, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __msize["__msize"]
    __onexit_caller["__onexit"]
    __onexit_caller --> __msize
    ___sbh_find_block_callee["___sbh_find_block"]
    __msize -->|"call"| ___sbh_find_block_callee
    None_callee[""]
    __msize --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__onexit` | `—` | `0x148ed9e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `___sbh_find_block` | `—` | `0x149079a` | `0x14912f2` | No | No |  |
| `(ram, 0x10011150, 4)` | `—` | `(ram, 0x10011150, 4)` | `0x1491313` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148eda5` | __onexit | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x10015f60` | — | __msize | — | READ | Yes | Yes |
