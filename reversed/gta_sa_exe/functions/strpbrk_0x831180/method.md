# Function: `_strpbrk`

| Property | Value |
| -------- | ----- |
| **Address** | `0x831180` |
| **Signature** | `char * _strpbrk(char * _Str, char * _Control)` |
| **Return Type** | `char *` |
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
 _strpbrk

Library: Visual Studio
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Str | char * | stack[4] |
| 1 | _Control | char * | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x831180\n0x831191"]
    BB1["Block 1\n0x831194\n0x831198"]
    BB2["Block 2\n0x8311a8\n0x8311ac"]
    BB3["Block 3\n0x8311ba\n0x8311bf"]
    BB4["Block 4\n0x8311ae\n0x8311b5"]
    BB5["Block 5\n0x8311ba\n0x8311bf"]
    BB6["Block 6\n0x83119a\n0x8311a1"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
    BB6 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x831180 | 0x831191 | 0 | 1 |
| 1 | 0x831194 | 0x831198 | 2 | 2 |
| 2 | 0x8311a8 | 0x8311ac | 2 | 2 |
| 3 | 0x8311ba | 0x8311bf | 1 | 0 |
| 4 | 0x8311ae | 0x8311b5 | 1 | 2 |
| 5 | 0x8311ba | 0x8311bf | 1 | 0 |
| 6 | 0x83119a | 0x8311a1 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Control` | param | 3 |
| `_Str` | param | 4 |
| `abStack_28` | local | 1 |
| `bVar1` | local | 2 |
| `pbVar2` | local | 1 |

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
| return | ['(const, 0x0, 4)', '(unique, 0x10000068 |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _strpbrk["_strpbrk"]
    FUN_0082589a_caller["FUN_0082589a"]
    FUN_0082589a_caller --> _strpbrk
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0082589a` | `—` | `0x82589a` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x825911` | FUN_0082589a | — | UNCONDITIONAL_CALL | Yes | Yes |
