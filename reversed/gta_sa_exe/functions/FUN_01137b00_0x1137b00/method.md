# Function: `FUN_01137b00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1137b00` |
| **Signature** | `undefined FUN_01137b00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x1137b00\n0x1137b36"]
    BB1["Block 1\n0x1137bae\n0x1137bc2"]
    BB2["Block 2\n0x1137bc4\n0x1137c28"]
    BB3["Block 3\n0x1137b38\n0x1137b4a"]
    BB4["Block 4\n0x1137b4c\n0x1137c28"]
    BB5["Block 5\n0x1137c23\n0x1137c28"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1137b00 | 0x1137b36 | 0 | 2 |
| 1 | 0x1137bae | 0x1137bc2 | 1 | 2 |
| 2 | 0x1137bc4 | 0x1137c28 | 1 | 0 |
| 3 | 0x1137b38 | 0x1137b4a | 1 | 2 |
| 4 | 0x1137b4c | 0x1137c28 | 1 | 0 |
| 5 | 0x1137c23 | 0x1137c28 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uStack_8` | local | 15 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined1 |
| parameter | param_2 | int |
| parameter | param_3 | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x155774a, 4) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x1137710, 8) |
| call_arg | callee: (ram, 0xd44440, 8) |
| call_arg | callee: (ram, 0xd446c0, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| call_arg | callee: (ram, 0x1135e70, 8) |
| call_arg | callee: (ram, 0x1137070, 8) |
| call_arg | callee: (ram, 0xd44440, 8) |
| call_arg | callee: (ram, 0xd446c0, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| call_arg | callee: (ram, 0x1135e70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01137b00["FUN_01137b00"]
    FUN_01137c30_caller["FUN_01137c30"]
    FUN_01137c30_caller --> FUN_01137b00
    None_callee[""]
    FUN_01137b00 --->|"indirect"| None_callee
    _memset_callee["_memset"]
    FUN_01137b00 -->|"call"| _memset_callee
    FUN_01137710_callee["FUN_01137710"]
    FUN_01137b00 -->|"call"| FUN_01137710_callee
    FUN_00d44440_callee["FUN_00d44440"]
    FUN_01137b00 -->|"call"| FUN_00d44440_callee
    FUN_00d446c0_callee["FUN_00d446c0"]
    FUN_01137b00 -->|"call"| FUN_00d446c0_callee
    FUN_0115b470_callee["FUN_0115b470"]
    FUN_01137b00 -->|"call"| FUN_0115b470_callee
    FUN_0115b470_callee["FUN_0115b470"]
    FUN_01137b00 -->|"call"| FUN_0115b470_callee
    FUN_01135e70_callee["FUN_01135e70"]
    FUN_01137b00 -->|"call"| FUN_01135e70_callee
    FUN_01137070_callee["FUN_01137070"]
    FUN_01137b00 -->|"call"| FUN_01137070_callee
    FUN_00d44440_callee["FUN_00d44440"]
    FUN_01137b00 -->|"call"| FUN_00d44440_callee
    FUN_00d446c0_callee["FUN_00d446c0"]
    FUN_01137b00 -->|"call"| FUN_00d446c0_callee
    FUN_0115b470_callee["FUN_0115b470"]
    FUN_01137b00 -->|"call"| FUN_0115b470_callee
    FUN_0115b470_callee["FUN_0115b470"]
    FUN_01137b00 -->|"call"| FUN_0115b470_callee
    FUN_01135e70_callee["FUN_01135e70"]
    FUN_01137b00 -->|"call"| FUN_01135e70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01137c30` | `—` | `0x1137c30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x155774a, 4)` | `—` | `(ram, 0x155774a, 4)` | `0x1137b19` | Yes | No |  |
| `_memset` | `—` | `0x115ae00` | `0x1137b2a` | No | No |  |
| `FUN_01137710` | `—` | `0x1137710` | `0x1137b40` | No | No |  |
| `FUN_00d44440` | `—` | `0xd44440` | `0x1137b57` | No | No |  |
| `FUN_00d446c0` | `—` | `0xd446c0` | `0x1137b5e` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x1137b6b` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x1137b84` | No | No |  |
| `FUN_01135e70` | `—` | `0x1135e70` | `0x1137b9d` | No | No |  |
| `FUN_01137070` | `—` | `0x1137070` | `0x1137bb8` | No | No |  |
| `FUN_00d44440` | `—` | `0xd44440` | `0x1137bcf` | No | No |  |
| `FUN_00d446c0` | `—` | `0xd446c0` | `0x1137bd6` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x1137be3` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x1137bfb` | No | No |  |
| `FUN_01135e70` | `—` | `0x1135e70` | `0x1137c14` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1137ca0` | FUN_01137c30 | — | UNCONDITIONAL_CALL | Yes | Yes |
