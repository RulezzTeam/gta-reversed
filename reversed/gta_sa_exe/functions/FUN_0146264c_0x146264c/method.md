# Function: `FUN_0146264c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146264c` |
| **Signature** | `undefined FUN_0146264c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x146264c\n0x146266e"]
    BB1["Block 1\n0x1462678\n0x14626f7"]
    BB2["Block 2\n0x14626f9\n0x1462705"]
    BB3["Block 3\n0x1462708\n0x146270f"]
    BB4["Block 4\n0x146271a\n0x146271a"]
    BB5["Block 5\n0x1462711\n0x1462718"]
    BB6["Block 6\n0x1462721\n0x146272b"]
    BB7["Block 7\n0x1462670\n0x1462673"]
    BB8["Block 8\n0x146272e\n0x1462731"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146264c | 0x146266e | 0 | 2 |
| 1 | 0x1462678 | 0x14626f7 | 1 | 2 |
| 2 | 0x14626f9 | 0x1462705 | 1 | 1 |
| 3 | 0x1462708 | 0x146270f | 2 | 2 |
| 4 | 0x146271a | 0x146271a | 1 | 1 |
| 5 | 0x1462711 | 0x1462718 | 1 | 1 |
| 6 | 0x1462721 | 0x146272b | 2 | 1 |
| 7 | 0x1462670 | 0x1462673 | 1 | 1 |
| 8 | 0x146272e | 0x1462731 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cStack_5b` | local | 7 |
| `iStack_44` | local | 6 |
| `iStack_8` | local | 4 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `uStack_47` | local | 6 |
| `uStack_48` | local | 6 |
| `uStack_4c` | local | 6 |
| `uStack_50` | local | 6 |
| `uStack_53` | local | 6 |
| `uStack_54` | local | 6 |
| `uStack_59` | local | 6 |
| `uStack_5a` | local | 6 |
| `uStack_5c` | local | 6 |
| `uVar2` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined1 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x90909090, 4) |
| call_arg | callee: (ram, 0x1467f7c, 8) |
| call_arg | callee: (ram, 0x146824c, 8) |
| call_arg | callee: (ram, 0x146227c, 8) |
| call_arg | callee: (const, 0x46d90462, 4) |
| call_arg | callee: (const, 0xe280d08a, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0146264c["FUN_0146264c"]
    FUN_01461f2c_caller["FUN_01461f2c"]
    FUN_01461f2c_caller --> FUN_0146264c
    None_callee[""]
    FUN_0146264c --->|"indirect"| None_callee
    _memset_callee["_memset"]
    FUN_0146264c -->|"call"| _memset_callee
    FUN_0146824c_callee["FUN_0146824c"]
    FUN_0146264c -->|"call"| FUN_0146824c_callee
    FUN_0146227c_callee["FUN_0146227c"]
    FUN_0146264c -->|"call"| FUN_0146227c_callee
    None_callee[""]
    FUN_0146264c --->|"indirect"| None_callee
    None_callee[""]
    FUN_0146264c --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01461f2c` | `—` | `0x1461f2c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x90909090, 4)` | `—` | `(const, 0x90909090, 4)` | `0x1462661` | Yes | No |  |
| `_memset` | `—` | `0x1467f7c` | `0x1462680` | No | No |  |
| `FUN_0146824c` | `—` | `0x146824c` | `0x14626dc` | No | No |  |
| `FUN_0146227c` | `—` | `0x146227c` | `0x14626e8` | No | No |  |
| `(const, 0x46d90462, 4)` | `—` | `(const, 0x46d90462, 4)` | `0x14626ff` | Yes | No |  |
| `(const, 0xe280d08a, 4)` | `—` | `(const, 0xe280d08a, 4)` | `0x1462725` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1461f57` | FUN_01461f2c | — | UNCONDITIONAL_CALL | Yes | Yes |
