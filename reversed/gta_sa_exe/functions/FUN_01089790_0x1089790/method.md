# Function: `FUN_01089790`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1089790` |
| **Signature** | `undefined FUN_01089790(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x1089790\n0x108979d"]
    BB1["Block 1\n0x108979f\n0x10897a8"]
    BB2["Block 2\n0x10897aa\n0x10897ac"]
    BB3["Block 3\n0x10897b1\n0x1089825"]
    BB4["Block 4\n0x1089838\n0x108986e"]
    BB5["Block 5\n0x1089875\n0x10898ad"]
    BB6["Block 6\n0x10898f5\n0x10898fa"]
    BB7["Block 7\n0x10898af\n0x10898ea"]
    BB8["Block 8\n0x10898ec\n0x10898f1"]
    BB9["Block 9\n0x1089827\n0x1089833"]
    BB10["Block 10\n0x10898f7\n0x10898fa"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB10
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB9
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB5
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1089790 | 0x108979d | 0 | 2 |
| 1 | 0x108979f | 0x10897a8 | 1 | 2 |
| 2 | 0x10897aa | 0x10897ac | 2 | 1 |
| 3 | 0x10897b1 | 0x1089825 | 1 | 2 |
| 4 | 0x1089838 | 0x108986e | 1 | 1 |
| 5 | 0x1089875 | 0x10898ad | 2 | 2 |
| 6 | 0x10898f5 | 0x10898fa | 1 | 0 |
| 7 | 0x10898af | 0x10898ea | 1 | 2 |
| 8 | 0x10898ec | 0x10898f1 | 1 | 1 |
| 9 | 0x1089827 | 0x1089833 | 1 | 1 |
| 10 | 0x10898f7 | 0x10898fa | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_118` | local | 3 |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_105` | local | 8 |
| `uStack_106` | local | 8 |
| `uStack_107` | local | 8 |
| `uStack_108` | local | 8 |
| `uStack_109` | local | 8 |
| `uStack_10a` | local | 8 |
| `uStack_10b` | local | 8 |
| `uStack_10c` | local | 8 |
| `uStack_10e` | local | 8 |
| `uStack_110` | local | 8 |
| `uStack_114` | local | 8 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x115ce50, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01089790["FUN_01089790"]
    FUN_01089920_caller["FUN_01089920"]
    FUN_01089920_caller --> FUN_01089790
    None_callee[""]
    FUN_01089790 --->|"indirect"| None_callee
    _memset_callee["_memset"]
    FUN_01089790 -->|"call"| _memset_callee
    _memset_callee["_memset"]
    FUN_01089790 -->|"call"| _memset_callee
    None_callee[""]
    FUN_01089790 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01089790 --->|"indirect"| None_callee
    _strcmp_callee["_strcmp"]
    FUN_01089790 -->|"call"| _strcmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01089920` | `—` | `0x1089920` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1089815` | Yes | No |  |
| `_memset` | `—` | `0x115ae00` | `0x1089850` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x1089863` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1089899` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x10898d2` | Yes | No |  |
| `_strcmp` | `—` | `0x115ce50` | `0x10898e0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1089941` | FUN_01089920 | — | UNCONDITIONAL_CALL | Yes | Yes |
