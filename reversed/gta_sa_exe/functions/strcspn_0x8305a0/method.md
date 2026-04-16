# Function: `_strcspn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8305a0` |
| **Signature** | `size_t _strcspn(char * _Str, char * _Control)` |
| **Return Type** | `typedef size_t uint` |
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
 _strcspn

Library: Visual Studio
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Str | char * | stack[4] |
| 1 | _Control | char * | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x8305a0\n0x8305b1"]
    BB1["Block 1\n0x8305b4\n0x8305b8"]
    BB2["Block 2\n0x8305c3\n0x8305c9"]
    BB3["Block 3\n0x8305cc\n0x8305d3"]
    BB4["Block 4\n0x8305de\n0x8305e5"]
    BB5["Block 5\n0x8305d5\n0x8305dc"]
    BB6["Block 6\n0x8305de\n0x8305e5"]
    BB7["Block 7\n0x8305ba\n0x8305c1"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
    BB7 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8305a0 | 0x8305b1 | 0 | 1 |
| 1 | 0x8305b4 | 0x8305b8 | 2 | 2 |
| 2 | 0x8305c3 | 0x8305c9 | 1 | 1 |
| 3 | 0x8305cc | 0x8305d3 | 2 | 2 |
| 4 | 0x8305de | 0x8305e5 | 1 | 0 |
| 5 | 0x8305d5 | 0x8305dc | 1 | 2 |
| 6 | 0x8305de | 0x8305e5 | 1 | 0 |
| 7 | 0x8305ba | 0x8305c1 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Control` | param | 3 |
| `_Str` | param | 3 |
| `abStack_28` | local | 1 |
| `bVar1` | local | 2 |
| `sVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Str | char * |
| parameter | _Control | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x164900, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _strcspn["_strcspn"]
    FUN_0082589a_caller["FUN_0082589a"]
    FUN_0082589a_caller --> _strcspn
    FUN_00825336_caller["FUN_00825336"]
    FUN_00825336_caller --> _strcspn
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0082589a` | `—` | `0x82589a` |
| `FUN_00825336` | `—` | `0x825336` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x825979` | FUN_0082589a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8253f1` | FUN_00825336 | — | UNCONDITIONAL_CALL | Yes | Yes |
