# Function: `FUN_014af7dc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14af7dc` |
| **Signature** | `undefined FUN_014af7dc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x14af7dc\n0x14af7ff"]
    BB1["Block 1\n0x14af808\n0x14af822"]
    BB2["Block 2\n0x14af832\n0x14af842"]
    BB3["Block 3\n0x14af844\n0x14af848"]
    BB4["Block 4\n0x14af84a\n0x14af84e"]
    BB5["Block 5\n0x14af850\n0x14af854"]
    BB6["Block 6\n0x14af856\n0x14af85a"]
    BB7["Block 7\n0x14af86a\n0x14af86e"]
    BB8["Block 8\n0x14af879\n0x14af87d"]
    BB9["Block 9\n0x14af888\n0x14af88c"]
    BB10["Block 10\n0x14af88e\n0x14af88e"]
    BB11["Block 11\n0x14af87f\n0x14af886"]
    BB12["Block 12\n0x14af870\n0x14af877"]
    BB13["Block 13\n0x14af895\n0x14af8a9"]
    BB14["Block 14\n0x14af85c\n0x14af868"]
    BB15["Block 15\n0x14af824\n0x14af830"]
    BB16["Block 16\n0x14af801\n0x14af803"]
    BB17["Block 17\n0x14af8ac\n0x14af8af"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB16
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB15
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB14
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB14
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB14
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB14
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB12
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB17
    BB14 -->|"fallthrough"| BB2
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14af7dc | 0x14af7ff | 0 | 2 |
| 1 | 0x14af808 | 0x14af822 | 1 | 2 |
| 2 | 0x14af832 | 0x14af842 | 2 | 2 |
| 3 | 0x14af844 | 0x14af848 | 1 | 2 |
| 4 | 0x14af84a | 0x14af84e | 1 | 2 |
| 5 | 0x14af850 | 0x14af854 | 1 | 2 |
| 6 | 0x14af856 | 0x14af85a | 1 | 2 |
| 7 | 0x14af86a | 0x14af86e | 2 | 2 |
| 8 | 0x14af879 | 0x14af87d | 1 | 2 |
| 9 | 0x14af888 | 0x14af88c | 1 | 2 |
| 10 | 0x14af88e | 0x14af88e | 1 | 1 |
| 11 | 0x14af87f | 0x14af886 | 1 | 1 |
| 12 | 0x14af870 | 0x14af877 | 1 | 1 |
| 13 | 0x14af895 | 0x14af8a9 | 4 | 1 |
| 14 | 0x14af85c | 0x14af868 | 4 | 1 |
| 15 | 0x14af824 | 0x14af830 | 1 | 1 |
| 16 | 0x14af801 | 0x14af803 | 1 | 1 |
| 17 | 0x14af8ac | 0x14af8af | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_24` | local | 6 |
| `iStack_8` | local | 7 |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `uStack_c` | local | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x84249cd9, 4) |
| call_arg | callee: (const, 0x249cd900, 4) |
| call_arg | callee: (const, 0x8d510085, 4) |
| call_arg | callee: (const, 0xd8182444, 4) |
| call_arg | callee: (const, 0x5cd96c24, 4) |
| call_arg | callee: (const, 0x8d510085, 4) |
| call_arg | callee: (const, 0x8d510085, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014af7dc["FUN_014af7dc"]
    FUN_014a97ac_caller["FUN_014a97ac"]
    FUN_014a97ac_caller --> FUN_014af7dc
    None_callee[""]
    FUN_014af7dc --->|"indirect"| None_callee
    None_callee[""]
    FUN_014af7dc --->|"indirect"| None_callee
    None_callee[""]
    FUN_014af7dc --->|"indirect"| None_callee
    None_callee[""]
    FUN_014af7dc --->|"indirect"| None_callee
    None_callee[""]
    FUN_014af7dc --->|"indirect"| None_callee
    None_callee[""]
    FUN_014af7dc --->|"indirect"| None_callee
    None_callee[""]
    FUN_014af7dc --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014a97ac` | `—` | `0x14a97ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x84249cd9, 4)` | `—` | `(const, 0x84249cd9, 4)` | `0x14af7f2` | Yes | No |  |
| `(const, 0x249cd900, 4)` | `—` | `(const, 0x249cd900, 4)` | `0x14af815` | Yes | No |  |
| `(const, 0x8d510085, 4)` | `—` | `(const, 0x8d510085, 4)` | `0x14af828` | Yes | No |  |
| `(const, 0xd8182444, 4)` | `—` | `(const, 0xd8182444, 4)` | `0x14af83a` | Yes | No |  |
| `(const, 0x5cd96c24, 4)` | `—` | `(const, 0x5cd96c24, 4)` | `0x14af85e` | Yes | No |  |
| `(const, 0x8d510085, 4)` | `—` | `(const, 0x8d510085, 4)` | `0x14af899` | Yes | No |  |
| `(const, 0x8d510085, 4)` | `—` | `(const, 0x8d510085, 4)` | `0x14af8a3` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14a97b3` | FUN_014a97ac | — | UNCONDITIONAL_CALL | Yes | Yes |
