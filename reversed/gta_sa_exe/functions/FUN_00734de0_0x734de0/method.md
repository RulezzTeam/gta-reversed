# Function: `FUN_00734de0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x734de0` |
| **Signature** | `undefined FUN_00734de0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x734de0\n0x734df1"]
    BB1["Block 1\n0x734df3\n0x734dfd"]
    BB2["Block 2\n0x734e01\n0x734e07"]
    BB3["Block 3\n0x734e09\n0x734e2f"]
    BB4["Block 4\n0x734e31\n0x734e3d"]
    BB5["Block 5\n0x734e42\n0x734e44"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x734de0 | 0x734df1 | 0 | 2 |
| 1 | 0x734df3 | 0x734dfd | 1 | 1 |
| 2 | 0x734e01 | 0x734e07 | 2 | 2 |
| 3 | 0x734e09 | 0x734e2f | 1 | 1 |
| 4 | 0x734e31 | 0x734e3d | 2 | 2 |
| 5 | 0x734e42 | 0x734e44 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piVar3` | local | 3 |
| `uStack_4` | local | 3 |
| `uVar1` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x74e420, 8) |
| call_arg | callee: (ram, 0x74da20, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00734de0["FUN_00734de0"]
    FUN_0074e420_callee["FUN_0074e420"]
    FUN_00734de0 -->|"call"| FUN_0074e420_callee
    FUN_0074da20_callee["FUN_0074da20"]
    FUN_00734de0 -->|"call"| FUN_0074da20_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0074e420` | `—` | `0x74e420` | `0x734e12` | No | No |  |
| `FUN_0074da20` | `—` | `0x74da20` | `0x734e1c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6fdf81` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
