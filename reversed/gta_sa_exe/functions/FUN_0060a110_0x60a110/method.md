# Function: `FUN_0060a110`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60a110` |
| **Signature** | `undefined FUN_0060a110(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x60a110\n0x60a135"]
    BB1["Block 1\n0x60a13b\n0x60a158"]
    BB2["Block 2\n0x60a15a\n0x60a171"]
    BB3["Block 3\n0x60a173\n0x60a1ba"]
    BB4["Block 4\n0x60a1bb\n0x60a1cb"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60a110 | 0x60a135 | 0 | 2 |
| 1 | 0x60a13b | 0x60a158 | 1 | 2 |
| 2 | 0x60a15a | 0x60a171 | 1 | 2 |
| 3 | 0x60a173 | 0x60a1ba | 1 | 1 |
| 4 | 0x60a1bb | 0x60a1cb | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 6 |
| `pvStack_c` | local | 7 |
| `uStack_4` | local | 8 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f6aa0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4adfd0, 8) |
| call_arg | callee: (ram, 0x5f7470, 8) |
| call_arg | callee: (ram, 0x4ae070, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0060a110["FUN_0060a110"]
    FUN_004b5ac0_caller["FUN_004b5ac0"]
    FUN_004b5ac0_caller --> FUN_0060a110
    FUN_005f6aa0_callee["FUN_005f6aa0"]
    FUN_0060a110 -->|"call"| FUN_005f6aa0_callee
    None_callee[""]
    FUN_0060a110 --->|"indirect"| None_callee
    FUN_004adfd0_callee["FUN_004adfd0"]
    FUN_0060a110 -->|"call"| FUN_004adfd0_callee
    FUN_005f7470_callee["FUN_005f7470"]
    FUN_0060a110 -->|"call"| FUN_005f7470_callee
    FUN_004ae070_callee["FUN_004ae070"]
    FUN_0060a110 -->|"call"| FUN_004ae070_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004b5ac0` | `—` | `0x4b5ac0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f6aa0` | `—` | `0x5f6aa0` | `0x60a150` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x60a187` | Yes | No |  |
| `FUN_004adfd0` | `—` | `0x4adfd0` | `0x60a190` | No | No |  |
| `FUN_005f7470` | `—` | `0x5f7470` | `0x60a1a4` | No | No |  |
| `FUN_004ae070` | `—` | `0x4ae070` | `0x60a1b5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b5bfd` | FUN_004b5ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_0060a110 | — | READ | Yes | Yes |
