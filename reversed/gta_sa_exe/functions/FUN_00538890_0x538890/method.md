# Function: `FUN_00538890`

| Property | Value |
| -------- | ----- |
| **Address** | `0x538890` |
| **Signature** | `undefined FUN_00538890(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x538890\n0x5388a7"]
    BB1["Block 1\n0x5388ae\n0x5388b4"]
    BB2["Block 2\n0x5388b6\n0x5388cc"]
    BB3["Block 3\n0x5388ea\n0x5388f0"]
    BB4["Block 4\n0x5388ce\n0x5388d5"]
    BB5["Block 5\n0x5388d7\n0x5388e9"]
    BB6["Block 6\n0x5388a9\n0x5388ad"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x538890 | 0x5388a7 | 0 | 2 |
| 1 | 0x5388ae | 0x5388b4 | 1 | 1 |
| 2 | 0x5388b6 | 0x5388cc | 2 | 2 |
| 3 | 0x5388ea | 0x5388f0 | 1 | 0 |
| 4 | 0x5388ce | 0x5388d5 | 1 | 2 |
| 5 | 0x5388d7 | 0x5388e9 | 1 | 0 |
| 6 | 0x5388a9 | 0x5388ad | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | local | 1 |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_4` | param | 1 |
| `sVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8232d8, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x823521, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x82318b, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00538890["FUN_00538890"]
    FUN_006f55d0_caller["FUN_006f55d0"]
    FUN_006f55d0_caller --> FUN_00538890
    FUN_008232d8_callee["FUN_008232d8"]
    FUN_00538890 -->|"call"| FUN_008232d8_callee
    _fread_callee["_fread"]
    FUN_00538890 -->|"call"| _fread_callee
    _fclose_callee["_fclose"]
    FUN_00538890 -->|"call"| _fclose_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006f55d0` | `—` | `0x6f55d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008232d8` | `—` | `0x8232d8` | `0x53889b` | No | No |  |
| `_fread` | `—` | `0x823521` | `0x5388c2` | No | No |  |
| `_fclose` | `—` | `0x82318b` | `0x5388dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6f5616` | FUN_006f55d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
