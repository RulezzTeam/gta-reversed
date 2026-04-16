# Function: `FUN_00cc20b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc20b0` |
| **Signature** | `undefined FUN_00cc20b0(void)` |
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
    BB0["Block 0\n0xcc20b0\n0xcc2105"]
    BB1["Block 1\n0xcc2107\n0xcc2121"]
    BB2["Block 2\n0xcc2123\n0xcc214e"]
    BB3["Block 3\n0xcc215f\n0xcc217b"]
    BB4["Block 4\n0xcc219b\n0xcc21b5"]
    BB5["Block 5\n0xcc217d\n0xcc2199"]
    BB6["Block 6\n0xcc2150\n0xcc215d"]
    BB7["Block 7\n0xcc21b7\n0xcc21dd"]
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
| 0 | 0xcc20b0 | 0xcc2105 | 0 | 2 |
| 1 | 0xcc2107 | 0xcc2121 | 1 | 1 |
| 2 | 0xcc2123 | 0xcc214e | 2 | 2 |
| 3 | 0xcc215f | 0xcc217b | 1 | 2 |
| 4 | 0xcc219b | 0xcc21b5 | 1 | 1 |
| 5 | 0xcc217d | 0xcc2199 | 1 | 1 |
| 6 | 0xcc2150 | 0xcc215d | 1 | 1 |
| 7 | 0xcc21b7 | 0xcc21dd | 3 | 0 |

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
| call_arg | callee: (ram, 0x113f1c0, 8) |
| call_arg | callee: (ram, 0x113f660, 8) |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x113f660, 8) |
| call_arg | callee: (ram, 0xcc09f0, 8) |
| call_arg | callee: (ram, 0x113f660, 8) |
| call_arg | callee: (ram, 0x113f420, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x113f420, 8) |
| call_arg | callee: (ram, 0x113f420, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x1244c20, 8) |
| call_arg | callee: (ram, 0x1244c20, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x113f420, 8) |
| call_arg | callee: (ram, 0x113f660, 8) |
| call_arg | callee: (ram, 0x113f420, 8) |
| call_arg | callee: (ram, 0x113f660, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x113f420, 8) |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x113f660, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x113f420, 8) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc20b0["FUN_00cc20b0"]
    FUN_00cc0b10_caller["FUN_00cc0b10"]
    FUN_00cc0b10_caller --> FUN_00cc20b0
    FUN_00cc1630_caller["FUN_00cc1630"]
    FUN_00cc1630_caller --> FUN_00cc20b0
    FUN_0113f1c0_callee["FUN_0113f1c0"]
    FUN_00cc20b0 -->|"call"| FUN_0113f1c0_callee
    FUN_0113f660_callee["FUN_0113f660"]
    FUN_00cc20b0 -->|"call"| FUN_0113f660_callee
    FUN_0113f1c0_callee["FUN_0113f1c0"]
    FUN_00cc20b0 -->|"call"| FUN_0113f1c0_callee
    FUN_0113f660_callee["FUN_0113f660"]
    FUN_00cc20b0 -->|"call"| FUN_0113f660_callee
    FUN_00cc09f0_callee["FUN_00cc09f0"]
    FUN_00cc20b0 -->|"call"| FUN_00cc09f0_callee
    FUN_0113f660_callee["FUN_0113f660"]
    FUN_00cc20b0 -->|"call"| FUN_0113f660_callee
    FUN_0113f420_callee["FUN_0113f420"]
    FUN_00cc20b0 -->|"call"| FUN_0113f420_callee
    FUN_0113f420_callee["FUN_0113f420"]
    FUN_00cc20b0 -->|"call"| FUN_0113f420_callee
    FUN_0113f420_callee["FUN_0113f420"]
    FUN_00cc20b0 -->|"call"| FUN_0113f420_callee
    FUN_01244c20_callee["FUN_01244c20"]
    FUN_00cc20b0 -->|"call"| FUN_01244c20_callee
    FUN_01244c20_callee["FUN_01244c20"]
    FUN_00cc20b0 -->|"call"| FUN_01244c20_callee
    FUN_0113f420_callee["FUN_0113f420"]
    FUN_00cc20b0 -->|"call"| FUN_0113f420_callee
    FUN_0113f660_callee["FUN_0113f660"]
    FUN_00cc20b0 -->|"call"| FUN_0113f660_callee
    FUN_0113f420_callee["FUN_0113f420"]
    FUN_00cc20b0 -->|"call"| FUN_0113f420_callee
    FUN_0113f660_callee["FUN_0113f660"]
    FUN_00cc20b0 -->|"call"| FUN_0113f660_callee
    FUN_0113f420_callee["FUN_0113f420"]
    FUN_00cc20b0 -->|"call"| FUN_0113f420_callee
    FUN_0113f1c0_callee["FUN_0113f1c0"]
    FUN_00cc20b0 -->|"call"| FUN_0113f1c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cc0b10` | `—` | `0xcc0b10` |
| `FUN_00cc1630` | `—` | `0xcc1630` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0xcc20be` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0xcc20cf` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0xcc20dd` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0xcc20ed` | No | No |  |
| `FUN_00cc09f0` | `—` | `0xcc09f0` | `0xcc20f8` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0xcc210b` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0xcc2116` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0xcc2127` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0xcc2135` | No | No |  |
| `FUN_01244c20` | `—` | `0x1244c20` | `0xcc2144` | No | No |  |
| `FUN_01244c20` | `—` | `0x1244c20` | `0xcc2153` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0xcc2163` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0xcc216e` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0xcc2181` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0xcc218c` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0xcc219f` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0xcc21aa` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0xcc21bb` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0xcc21cc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc1b72` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc1c2e` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc1d6d` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0ddc` | FUN_00cc0b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0ec5` | FUN_00cc0b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
