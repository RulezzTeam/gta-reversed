# Function: `_TranslateName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8305e6` |
| **Signature** | `undefined _TranslateName(void)` |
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
 _TranslateName

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x8305e6\n0x8305f2"]
    BB1["Block 1\n0x8305f6\n0x8305f8"]
    BB2["Block 2\n0x8305fa\n0x83061c"]
    BB3["Block 3\n0x830628\n0x830628"]
    BB4["Block 4\n0x830630\n0x830630"]
    BB5["Block 5\n0x83062a\n0x83062e"]
    BB6["Block 6\n0x83061e\n0x830626"]
    BB7["Block 7\n0x830633\n0x830636"]
    BB8["Block 8\n0x83063a\n0x830645"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB8
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8305e6 | 0x8305f2 | 0 | 2 |
| 1 | 0x8305f6 | 0x8305f8 | 2 | 2 |
| 2 | 0x8305fa | 0x83061c | 1 | 2 |
| 3 | 0x830628 | 0x830628 | 1 | 2 |
| 4 | 0x830630 | 0x830630 | 1 | 1 |
| 5 | 0x83062a | 0x83062e | 1 | 1 |
| 6 | 0x83061e | 0x830626 | 1 | 1 |
| 7 | 0x830633 | 0x830636 | 3 | 2 |
| 8 | 0x83063a | 0x830645 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar5` | local | 1 |
| `iVar2` | local | 5 |
| `iVar3` | local | 4 |
| `iVar4` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `param_3` | param | 1 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_3 | undefined4 * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8229b6, 8) |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    _TranslateName["_TranslateName"]
    ___get_qualified_locale_caller["___get_qualified_locale"]
    ___get_qualified_locale_caller --> _TranslateName
    __stricmp_callee["__stricmp"]
    _TranslateName -->|"call"| __stricmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `___get_qualified_locale` | `—` | `0x830d43` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__stricmp` | `—` | `0x8229b6` | `0x830613` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x830d9e` | ___get_qualified_locale | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x830de7` | ___get_qualified_locale | — | UNCONDITIONAL_CALL | Yes | Yes |
