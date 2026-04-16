# Function: `FUN_00cc2660`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc2660` |
| **Signature** | `undefined FUN_00cc2660(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0xcc2660\n0xcc267c"]
    BB1["Block 1\n0xcc267f\n0xcc2690"]
    BB2["Block 2\n0xcc26de\n0xcc26e4"]
    BB3["Block 3\n0xcc2692\n0xcc26b0"]
    BB4["Block 4\n0xcc26cb\n0xcc26d9"]
    BB5["Block 5\n0xcc26b2\n0xcc26c9"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB1
    BB5 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc2660 | 0xcc267c | 0 | 1 |
| 1 | 0xcc267f | 0xcc2690 | 3 | 2 |
| 2 | 0xcc26de | 0xcc26e4 | 1 | 0 |
| 3 | 0xcc2692 | 0xcc26b0 | 1 | 2 |
| 4 | 0xcc26cb | 0xcc26d9 | 1 | 1 |
| 5 | 0xcc26b2 | 0xcc26c9 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pcVar3` | local | 1 |
| `puVar2` | local | 3 |
| `uStack_8` | local | 3 |
| `uStack_c` | local | 4 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1244c20, 8) |
| call_arg | callee: (ram, 0xcc09f0, 8) |
| call_arg | callee: (ram, 0x1244700, 8) |
| call_arg | callee: (ram, 0xcc1340, 8) |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| call_arg | callee: (ram, 0x113f660, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc2660["FUN_00cc2660"]
    FUN_00cc1ec0_caller["FUN_00cc1ec0"]
    FUN_00cc1ec0_caller --> FUN_00cc2660
    FUN_01244c20_callee["FUN_01244c20"]
    FUN_00cc2660 -->|"call"| FUN_01244c20_callee
    FUN_00cc09f0_callee["FUN_00cc09f0"]
    FUN_00cc2660 -->|"call"| FUN_00cc09f0_callee
    FUN_01244700_callee["FUN_01244700"]
    FUN_00cc2660 -->|"call"| FUN_01244700_callee
    FUN_00cc1340_callee["FUN_00cc1340"]
    FUN_00cc2660 -->|"call"| FUN_00cc1340_callee
    FUN_0113f1c0_callee["FUN_0113f1c0"]
    FUN_00cc2660 -->|"call"| FUN_0113f1c0_callee
    FUN_0113f660_callee["FUN_0113f660"]
    FUN_00cc2660 -->|"call"| FUN_0113f660_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cc1ec0` | `—` | `0xcc1ec0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01244c20` | `—` | `0x1244c20` | `0xcc266c` | No | No |  |
| `FUN_00cc09f0` | `—` | `0xcc09f0` | `0xcc2683` | No | No |  |
| `FUN_01244700` | `—` | `0x1244700` | `0xcc2696` | No | No |  |
| `FUN_00cc1340` | `—` | `0xcc1340` | `0xcc26a6` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0xcc26bc` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0xcc26cf` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc1ece` | FUN_00cc1ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
