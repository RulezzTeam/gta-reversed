# Function: `FUN_01136990`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1136990` |
| **Signature** | `undefined FUN_01136990(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x1136990\n0x11369ca"]
    BB1["Block 1\n0x11369e7\n0x11369e9"]
    BB2["Block 2\n0x11369cc\n0x1136a0c"]
    BB3["Block 3\n0x1136a3a\n0x1136a3c"]
    BB4["Block 4\n0x1136a0e\n0x1136a2c"]
    BB5["Block 5\n0x1136a2e\n0x1136a34"]
    BB6["Block 6\n0x1136a38\n0x1136a5c"]
    BB7["Block 7\n0x1136a5e\n0x1136a64"]
    BB8["Block 8\n0x1136a67\n0x1136a7a"]
    BB9["Block 9\n0x1136a7f\n0x1136a82"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB9
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1136990 | 0x11369ca | 0 | 2 |
| 1 | 0x11369e7 | 0x11369e9 | 1 | 1 |
| 2 | 0x11369cc | 0x1136a0c | 1 | 2 |
| 3 | 0x1136a3a | 0x1136a3c | 1 | 1 |
| 4 | 0x1136a0e | 0x1136a2c | 1 | 2 |
| 5 | 0x1136a2e | 0x1136a34 | 1 | 1 |
| 6 | 0x1136a38 | 0x1136a5c | 2 | 2 |
| 7 | 0x1136a5e | 0x1136a64 | 1 | 1 |
| 8 | 0x1136a67 | 0x1136a7a | 2 | 1 |
| 9 | 0x1136a7f | 0x1136a82 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcVar1` | local | 2 |
| `puVar3` | local | 1 |
| `sVar2` | local | 1 |
| `uVar4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x115b5f0, 8) |
| call_arg | callee: (ram, 0x115b460, 8) |
| call_arg | callee: (ram, 0x115b5f0, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x115b620, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x115cf00, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x115b460, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01136990["FUN_01136990"]
    FUN_01136a90_caller["FUN_01136a90"]
    FUN_01136a90_caller --> FUN_01136990
    _memset_callee["_memset"]
    FUN_01136990 -->|"call"| _memset_callee
    _strrchr_callee["_strrchr"]
    FUN_01136990 -->|"call"| _strrchr_callee
    FUN_0115b460_callee["FUN_0115b460"]
    FUN_01136990 -->|"call"| FUN_0115b460_callee
    _strrchr_callee["_strrchr"]
    FUN_01136990 -->|"call"| _strrchr_callee
    _strlen_callee["_strlen"]
    FUN_01136990 -->|"call"| _strlen_callee
    FUN_0115cf00_callee["FUN_0115cf00"]
    FUN_01136990 -->|"call"| FUN_0115cf00_callee
    FUN_0115b460_callee["FUN_0115b460"]
    FUN_01136990 -->|"call"| FUN_0115b460_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01136a90` | `—` | `0x1136a90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_memset` | `—` | `0x115ae00` | `0x11369a7` | No | No |  |
| `_strrchr` | `—` | `0x115b5f0` | `0x11369b5` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x11369dd` | No | No |  |
| `_strrchr` | `—` | `0x115b5f0` | `0x11369f7` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x1136a21` | No | No |  |
| `FUN_0115cf00` | `—` | `0x115cf00` | `0x1136a47` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x1136a72` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1136d14` | FUN_01136a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
