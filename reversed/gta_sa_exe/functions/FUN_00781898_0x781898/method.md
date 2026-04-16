# Function: `FUN_00781898`

| Property | Value |
| -------- | ----- |
| **Address** | `0x781898` |
| **Signature** | `undefined FUN_00781898(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x781898\n0x7818b6"]
    BB1["Block 1\n0x7818b8\n0x7818e0"]
    BB2["Block 2\n0x7818e2\n0x7818e8"]
    BB3["Block 3\n0x7818ea\n0x7818f2"]
    BB4["Block 4\n0x7818ef\n0x7818f2"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x781898 | 0x7818b6 | 0 | 2 |
| 1 | 0x7818b8 | 0x7818e0 | 1 | 2 |
| 2 | 0x7818e2 | 0x7818e8 | 1 | 2 |
| 3 | 0x7818ea | 0x7818f2 | 1 | 0 |
| 4 | 0x7818ef | 0x7818f2 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `LVar1` | local | 2 |
| `pHStack_8` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | typedef LPBYTE BYTE * |
| parameter | param_2 | typedef LPCSTR CHAR * |
| parameter | param_1 | typedef LPBYTE BYTE * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x858010, 8) |
| call_arg | callee: (ram, 0x85800c, 8) |
| call_arg | callee: (ram, 0x858000, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00781898["FUN_00781898"]
    FUN_00781a87_caller["FUN_00781a87"]
    FUN_00781a87_caller --> FUN_00781898
    None_callee[""]
    FUN_00781898 -->|"call"| None_callee
    None_callee[""]
    FUN_00781898 -->|"call"| None_callee
    None_callee[""]
    FUN_00781898 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00781a87` | `—` | `0x781a87` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858010` | `—` | `0x858010` | `0x7818ae` | No | No |  |
| `0x85800c` | `—` | `0x85800c` | `0x7818cc` | No | No |  |
| `0x858000` | `—` | `0x858000` | `0x7818d7` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x781aef` | FUN_00781a87 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x781b06` | FUN_00781a87 | — | UNCONDITIONAL_CALL | Yes | Yes |
