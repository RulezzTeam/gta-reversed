# Function: `FUN_01154030`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1154030` |
| **Signature** | `undefined FUN_01154030(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x1154030\n0x1154052"]
    BB1["Block 1\n0x1154059\n0x1154061"]
    BB2["Block 2\n0x1154067\n0x115406b"]
    BB3["Block 3\n0x115406d\n0x11540c3"]
    BB4["Block 4\n0x11540c8\n0x11540cc"]
    BB5["Block 5\n0x11540ce\n0x1154124"]
    BB6["Block 6\n0x1154129\n0x1154148"]
    BB7["Block 7\n0x115414d\n0x1154151"]
    BB8["Block 8\n0x1154158\n0x115415c"]
    BB9["Block 9\n0x11541b3\n0x11541b7"]
    BB10["Block 10\n0x11541b9\n0x1154207"]
    BB11["Block 11\n0x115415e\n0x11541b1"]
    BB12["Block 12\n0x115420c\n0x1154219"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB1
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1154030 | 0x1154052 | 0 | 1 |
| 1 | 0x1154059 | 0x1154061 | 2 | 2 |
| 2 | 0x1154067 | 0x115406b | 1 | 2 |
| 3 | 0x115406d | 0x11540c3 | 1 | 1 |
| 4 | 0x11540c8 | 0x11540cc | 2 | 2 |
| 5 | 0x11540ce | 0x1154124 | 1 | 1 |
| 6 | 0x1154129 | 0x1154148 | 2 | 1 |
| 7 | 0x115414d | 0x1154151 | 1 | 2 |
| 8 | 0x1154158 | 0x115415c | 1 | 2 |
| 9 | 0x11541b3 | 0x11541b7 | 1 | 2 |
| 10 | 0x11541b9 | 0x1154207 | 1 | 1 |
| 11 | 0x115415e | 0x11541b1 | 1 | 1 |
| 12 | 0x115420c | 0x1154219 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_14` | local | 22 |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `puStack_c` | local | 21 |
| `pvStack_10` | local | 22 |
| `sVar2` | local | 1 |
| `uStack_8` | local | 29 |
| `uVar1` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xd42400, 8) |
| call_arg | callee: (ram, 0xd42660, 8) |
| call_arg | callee: (ram, 0xd582b0, 8) |
| call_arg | callee: (ram, 0xd42820, 8) |
| call_arg | callee: (ram, 0xd42400, 8) |
| call_arg | callee: (ram, 0xd42660, 8) |
| call_arg | callee: (ram, 0xd582b0, 8) |
| call_arg | callee: (ram, 0xd42820, 8) |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0xd42400, 8) |
| call_arg | callee: (ram, 0xd42660, 8) |
| call_arg | callee: (ram, 0xd582b0, 8) |
| call_arg | callee: (ram, 0xd42820, 8) |
| call_arg | callee: (ram, 0xd42400, 8) |
| call_arg | callee: (ram, 0xd42660, 8) |
| call_arg | callee: (ram, 0xd582b0, 8) |
| call_arg | callee: (ram, 0xd42820, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01154030["FUN_01154030"]
    FUN_01154220_caller["FUN_01154220"]
    FUN_01154220_caller --> FUN_01154030
    FUN_00d42400_callee["FUN_00d42400"]
    FUN_01154030 -->|"call"| FUN_00d42400_callee
    FUN_00d42660_callee["FUN_00d42660"]
    FUN_01154030 -->|"call"| FUN_00d42660_callee
    FUN_00d582b0_callee["FUN_00d582b0"]
    FUN_01154030 -->|"call"| FUN_00d582b0_callee
    FUN_00d42820_callee["FUN_00d42820"]
    FUN_01154030 -->|"call"| FUN_00d42820_callee
    FUN_00d42400_callee["FUN_00d42400"]
    FUN_01154030 -->|"call"| FUN_00d42400_callee
    FUN_00d42660_callee["FUN_00d42660"]
    FUN_01154030 -->|"call"| FUN_00d42660_callee
    FUN_00d582b0_callee["FUN_00d582b0"]
    FUN_01154030 -->|"call"| FUN_00d582b0_callee
    FUN_00d42820_callee["FUN_00d42820"]
    FUN_01154030 -->|"call"| FUN_00d42820_callee
    _strlen_callee["_strlen"]
    FUN_01154030 -->|"call"| _strlen_callee
    FUN_00d42400_callee["FUN_00d42400"]
    FUN_01154030 -->|"call"| FUN_00d42400_callee
    FUN_00d42660_callee["FUN_00d42660"]
    FUN_01154030 -->|"call"| FUN_00d42660_callee
    FUN_00d582b0_callee["FUN_00d582b0"]
    FUN_01154030 -->|"call"| FUN_00d582b0_callee
    FUN_00d42820_callee["FUN_00d42820"]
    FUN_01154030 -->|"call"| FUN_00d42820_callee
    FUN_00d42400_callee["FUN_00d42400"]
    FUN_01154030 -->|"call"| FUN_00d42400_callee
    FUN_00d42660_callee["FUN_00d42660"]
    FUN_01154030 -->|"call"| FUN_00d42660_callee
    FUN_00d582b0_callee["FUN_00d582b0"]
    FUN_01154030 -->|"call"| FUN_00d582b0_callee
    FUN_00d42820_callee["FUN_00d42820"]
    FUN_01154030 -->|"call"| FUN_00d42820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01154220` | `—` | `0x1154220` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00d42400` | `—` | `0xd42400` | `0x1154081` | No | No |  |
| `FUN_00d42660` | `—` | `0xd42660` | `0x11540a8` | No | No |  |
| `FUN_00d582b0` | `—` | `0xd582b0` | `0x11540ae` | No | No |  |
| `FUN_00d42820` | `—` | `0xd42820` | `0x11540c3` | No | No |  |
| `FUN_00d42400` | `—` | `0xd42400` | `0x11540e2` | No | No |  |
| `FUN_00d42660` | `—` | `0xd42660` | `0x1154109` | No | No |  |
| `FUN_00d582b0` | `—` | `0xd582b0` | `0x115410f` | No | No |  |
| `FUN_00d42820` | `—` | `0xd42820` | `0x1154124` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x115412d` | No | No |  |
| `FUN_00d42400` | `—` | `0xd42400` | `0x115416a` | No | No |  |
| `FUN_00d42660` | `—` | `0xd42660` | `0x1154191` | No | No |  |
| `FUN_00d582b0` | `—` | `0xd582b0` | `0x1154197` | No | No |  |
| `FUN_00d42820` | `—` | `0xd42820` | `0x11541ac` | No | No |  |
| `FUN_00d42400` | `—` | `0xd42400` | `0x11541c5` | No | No |  |
| `FUN_00d42660` | `—` | `0xd42660` | `0x11541ec` | No | No |  |
| `FUN_00d582b0` | `—` | `0xd582b0` | `0x11541f2` | No | No |  |
| `FUN_00d42820` | `—` | `0xd42820` | `0x1154207` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11542d2` | FUN_01154220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11542e3` | FUN_01154220 | — | UNCONDITIONAL_CALL | Yes | Yes |
