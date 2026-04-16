# Function: `FUN_007cf130`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cf130` |
| **Signature** | `undefined FUN_007cf130(void)` |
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
    BB0["Block 0\n0x7cf130\n0x7cf13c"]
    BB1["Block 1\n0x7cf13e\n0x7cf13e"]
    BB2["Block 2\n0x7cf145\n0x7cf160"]
    BB3["Block 3\n0x7cf160\n0x7cf160"]
    BB4["Block 4\n0x7cf162\n0x7cf164"]
    BB5["Block 5\n0x7cf16f\n0x7cf192"]
    BB6["Block 6\n0x7cf166\n0x7cf16b"]
    BB7["Block 7\n0x7cf195\n0x7cf1b0"]
    BB8["Block 8\n0x7cf1b0\n0x7cf1b0"]
    BB9["Block 9\n0x7cf1b2\n0x7cf1c2"]
    BB10["Block 10\n0x7cf1c4\n0x7cf1e5"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB3
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cf130 | 0x7cf13c | 0 | 2 |
| 1 | 0x7cf13e | 0x7cf13e | 1 | 1 |
| 2 | 0x7cf145 | 0x7cf160 | 2 | 1 |
| 3 | 0x7cf160 | 0x7cf160 | 2 | 2 |
| 4 | 0x7cf162 | 0x7cf164 | 1 | 2 |
| 5 | 0x7cf16f | 0x7cf192 | 1 | 1 |
| 6 | 0x7cf166 | 0x7cf16b | 1 | 1 |
| 7 | 0x7cf195 | 0x7cf1b0 | 2 | 1 |
| 8 | 0x7cf1b0 | 0x7cf1b0 | 2 | 2 |
| 9 | 0x7cf1b2 | 0x7cf1c2 | 1 | 1 |
| 10 | 0x7cf1c4 | 0x7cf1e5 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar4` | local | 1 |
| `param_1` | param | 1 |
| `piVar2` | local | 3 |
| `piVar3` | local | 2 |
| `puVar5` | local | 1 |
| `puVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x809530, 8) |
| call_arg | callee: (ram, 0x809540, 8) |
| call_arg | callee: (ram, 0x8094b0, 8) |
| call_arg | callee: (ram, 0x809510, 8) |
| global_write | addr: (unique, 0x100000df, 4) |
| call_arg | callee: (ram, 0x809400, 8) |
| call_arg | callee: (ram, 0x809540, 8) |
| call_arg | callee: (ram, 0x809530, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x809440, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007cf130["FUN_007cf130"]
    FUN_0040c6b0_caller["FUN_0040c6b0"]
    FUN_0040c6b0_caller --> FUN_007cf130
    FUN_00809530_callee["FUN_00809530"]
    FUN_007cf130 -->|"call"| FUN_00809530_callee
    FUN_00809540_callee["FUN_00809540"]
    FUN_007cf130 -->|"call"| FUN_00809540_callee
    FUN_008094b0_callee["FUN_008094b0"]
    FUN_007cf130 -->|"call"| FUN_008094b0_callee
    FUN_00809510_callee["FUN_00809510"]
    FUN_007cf130 -->|"call"| FUN_00809510_callee
    FUN_00809400_callee["FUN_00809400"]
    FUN_007cf130 -->|"call"| FUN_00809400_callee
    FUN_00809540_callee["FUN_00809540"]
    FUN_007cf130 -->|"call"| FUN_00809540_callee
    FUN_00809530_callee["FUN_00809530"]
    FUN_007cf130 -->|"call"| FUN_00809530_callee
    None_callee[""]
    FUN_007cf130 --->|"indirect"| None_callee
    FUN_00809440_callee["FUN_00809440"]
    FUN_007cf130 -->|"call"| FUN_00809440_callee
    None_callee[""]
    FUN_007cf130 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040c6b0` | `—` | `0x40c6b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00809530` | `—` | `0x809530` | `0x7cf14b` | No | No |  |
| `FUN_00809540` | `—` | `0x809540` | `0x7cf156` | No | No |  |
| `FUN_008094b0` | `—` | `0x8094b0` | `0x7cf173` | No | No |  |
| `FUN_00809510` | `—` | `0x809510` | `0x7cf17e` | No | No |  |
| `FUN_00809400` | `—` | `0x809400` | `0x7cf18d` | No | No |  |
| `FUN_00809540` | `—` | `0x809540` | `0x7cf199` | No | No |  |
| `FUN_00809530` | `—` | `0x809530` | `0x7cf1a4` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7cf1ba` | Yes | No |  |
| `FUN_00809440` | `—` | `0x809440` | `0x7cf1c8` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7cf1d4` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40c7fb` | FUN_0040c6b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
