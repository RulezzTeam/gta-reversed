# Function: `FUN_00781bbd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x781bbd` |
| **Signature** | `undefined FUN_00781bbd(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x781bbd\n0x781bc9"]
    BB1["Block 1\n0x781bcb\n0x781bcb"]
    BB2["Block 2\n0x781bd0\n0x781bd9"]
    BB3["Block 3\n0x781bdb\n0x781bdb"]
    BB4["Block 4\n0x781be1\n0x781be4"]
    BB5["Block 5\n0x781be6\n0x781bf4"]
    BB6["Block 6\n0x781bf6\n0x781c04"]
    BB7["Block 7\n0x781c06\n0x781c15"]
    BB8["Block 8\n0x781c17\n0x781c25"]
    BB9["Block 9\n0x781c27\n0x781c33"]
    BB10["Block 10\n0x781c42\n0x781c48"]
    BB11["Block 11\n0x781c35\n0x781c48"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x781bbd | 0x781bc9 | 0 | 2 |
| 1 | 0x781bcb | 0x781bcb | 1 | 1 |
| 2 | 0x781bd0 | 0x781bd9 | 2 | 2 |
| 3 | 0x781bdb | 0x781bdb | 1 | 1 |
| 4 | 0x781be1 | 0x781be4 | 2 | 2 |
| 5 | 0x781be6 | 0x781bf4 | 1 | 2 |
| 6 | 0x781bf6 | 0x781c04 | 2 | 2 |
| 7 | 0x781c06 | 0x781c15 | 2 | 2 |
| 8 | 0x781c17 | 0x781c25 | 1 | 2 |
| 9 | 0x781c27 | 0x781c33 | 1 | 2 |
| 10 | 0x781c42 | 0x781c48 | 1 | 0 |
| 11 | 0x781c35 | 0x781c48 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `DVar1` | local | 1 |
| `hResData` | local | 1 |
| `hResInfo` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pcVar3` | local | 3 |
| `pvVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | int |
| parameter | param_3 | int |
| parameter | param_2 | undefined4 |
| parameter | param_1 | typedef HMODULE HINSTANCE |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x781b9e, 8) |
| call_arg | callee: (register, 0x1c, 4) |
| call_arg | callee: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x858168, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x858164, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x858160, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x858094, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00781bbd["FUN_00781bbd"]
    FUN_0076b7b2_caller["FUN_0076b7b2"]
    FUN_0076b7b2_caller --> FUN_00781bbd
    FUN_00781b9e_callee["FUN_00781b9e"]
    FUN_00781bbd -->|"call"| FUN_00781b9e_callee
    None_callee[""]
    FUN_00781bbd --->|"indirect"| None_callee
    None_callee[""]
    FUN_00781bbd --->|"indirect"| None_callee
    None_callee[""]
    FUN_00781bbd -->|"call"| None_callee
    None_callee[""]
    FUN_00781bbd -->|"call"| None_callee
    None_callee[""]
    FUN_00781bbd -->|"call"| None_callee
    None_callee[""]
    FUN_00781bbd -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076b7b2` | `—` | `0x76b7b2` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00781b9e` | `—` | `0x781b9e` | `0x781bcb` | No | No |  |
| `(register, 0x1c, 4)` | `—` | `(register, 0x1c, 4)` | `0x781bee` | Yes | No |  |
| `(register, 0x1c, 4)` | `—` | `(register, 0x1c, 4)` | `0x781bfe` | Yes | No |  |
| `0x858168` | `—` | `0x858168` | `0x781c0a` | No | No |  |
| `0x858164` | `—` | `0x858164` | `0x781c1b` | No | No |  |
| `0x858160` | `—` | `0x858160` | `0x781c28` | No | No |  |
| `0x858094` | `—` | `0x858094` | `0x781c35` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76b7c7` | FUN_0076b7b2 | — | UNCONDITIONAL_CALL | Yes | Yes |
