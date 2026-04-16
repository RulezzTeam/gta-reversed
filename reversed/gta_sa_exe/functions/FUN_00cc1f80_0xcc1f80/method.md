# Function: `FUN_00cc1f80`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc1f80` |
| **Signature** | `undefined FUN_00cc1f80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0xcc1f80\n0xcc1fd5"]
    BB1["Block 1\n0xcc1fd7\n0xcc1ff1"]
    BB2["Block 2\n0xcc1ff3\n0xcc201e"]
    BB3["Block 3\n0xcc202f\n0xcc204b"]
    BB4["Block 4\n0xcc206b\n0xcc2085"]
    BB5["Block 5\n0xcc204d\n0xcc2069"]
    BB6["Block 6\n0xcc2020\n0xcc202d"]
    BB7["Block 7\n0xcc2087\n0xcc20ad"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc1f80 | 0xcc1fd5 | 0 | 2 |
| 1 | 0xcc1fd7 | 0xcc1ff1 | 1 | 1 |
| 2 | 0xcc1ff3 | 0xcc201e | 2 | 2 |
| 3 | 0xcc202f | 0xcc204b | 1 | 2 |
| 4 | 0xcc206b | 0xcc2085 | 1 | 1 |
| 5 | 0xcc204d | 0xcc2069 | 1 | 1 |
| 6 | 0xcc2020 | 0xcc202d | 1 | 1 |
| 7 | 0xcc2087 | 0xcc20ad | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `pcVar4` | local | 1 |
| `piVar5` | local | 4 |
| `puVar2` | local | 12 |
| `puVar3` | local | 2 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x113f660, 8) |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| call_arg | callee: (ram, 0x113f660, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| call_arg | callee: (ram, 0xcc09f0, 8) |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| call_arg | callee: (ram, 0x113f420, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x113f420, 8) |
| call_arg | callee: (ram, 0x113f420, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x1244c20, 8) |
| call_arg | callee: (ram, 0x1244c20, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x113f420, 8) |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| call_arg | callee: (ram, 0x113f420, 8) |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x113f420, 8) |
| call_arg | callee: (ram, 0x113f660, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x113f420, 8) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc1f80["FUN_00cc1f80"]
    FUN_00cc0b10_caller["FUN_00cc0b10"]
    FUN_00cc0b10_caller --> FUN_00cc1f80
    FUN_00cc1630_caller["FUN_00cc1630"]
    FUN_00cc1630_caller --> FUN_00cc1f80
    FUN_0113f660_callee["FUN_0113f660"]
    FUN_00cc1f80 -->|"call"| FUN_0113f660_callee
    FUN_0113f1c0_callee["FUN_0113f1c0"]
    FUN_00cc1f80 -->|"call"| FUN_0113f1c0_callee
    FUN_0113f660_callee["FUN_0113f660"]
    FUN_00cc1f80 -->|"call"| FUN_0113f660_callee
    FUN_0113f1c0_callee["FUN_0113f1c0"]
    FUN_00cc1f80 -->|"call"| FUN_0113f1c0_callee
    FUN_00cc09f0_callee["FUN_00cc09f0"]
    FUN_00cc1f80 -->|"call"| FUN_00cc09f0_callee
    FUN_0113f1c0_callee["FUN_0113f1c0"]
    FUN_00cc1f80 -->|"call"| FUN_0113f1c0_callee
    FUN_0113f420_callee["FUN_0113f420"]
    FUN_00cc1f80 -->|"call"| FUN_0113f420_callee
    FUN_0113f420_callee["FUN_0113f420"]
    FUN_00cc1f80 -->|"call"| FUN_0113f420_callee
    FUN_0113f420_callee["FUN_0113f420"]
    FUN_00cc1f80 -->|"call"| FUN_0113f420_callee
    FUN_01244c20_callee["FUN_01244c20"]
    FUN_00cc1f80 -->|"call"| FUN_01244c20_callee
    FUN_01244c20_callee["FUN_01244c20"]
    FUN_00cc1f80 -->|"call"| FUN_01244c20_callee
    FUN_0113f420_callee["FUN_0113f420"]
    FUN_00cc1f80 -->|"call"| FUN_0113f420_callee
    FUN_0113f1c0_callee["FUN_0113f1c0"]
    FUN_00cc1f80 -->|"call"| FUN_0113f1c0_callee
    FUN_0113f420_callee["FUN_0113f420"]
    FUN_00cc1f80 -->|"call"| FUN_0113f420_callee
    FUN_0113f1c0_callee["FUN_0113f1c0"]
    FUN_00cc1f80 -->|"call"| FUN_0113f1c0_callee
    FUN_0113f420_callee["FUN_0113f420"]
    FUN_00cc1f80 -->|"call"| FUN_0113f420_callee
    FUN_0113f660_callee["FUN_0113f660"]
    FUN_00cc1f80 -->|"call"| FUN_0113f660_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cc0b10` | `—` | `0xcc0b10` |
| `FUN_00cc1630` | `—` | `0xcc1630` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0113f660` | `—` | `0x113f660` | `0xcc1f8e` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0xcc1f9f` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0xcc1fad` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0xcc1fbd` | No | No |  |
| `FUN_00cc09f0` | `—` | `0xcc09f0` | `0xcc1fc8` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0xcc1fdb` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0xcc1fe6` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0xcc1ff7` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0xcc2005` | No | No |  |
| `FUN_01244c20` | `—` | `0x1244c20` | `0xcc2014` | No | No |  |
| `FUN_01244c20` | `—` | `0x1244c20` | `0xcc2023` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0xcc2033` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0xcc203e` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0xcc2051` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0xcc205c` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0xcc206f` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0xcc207a` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0xcc208b` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0xcc209c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc1a97` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc1bd6` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc1d09` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0d7b` | FUN_00cc0b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0f26` | FUN_00cc0b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
