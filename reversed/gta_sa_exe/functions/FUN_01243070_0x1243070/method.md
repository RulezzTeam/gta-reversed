# Function: `FUN_01243070`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1243070` |
| **Signature** | `undefined FUN_01243070(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x1243070\n0x12430bb"]
    BB1["Block 1\n0x12430bd\n0x12430c9"]
    BB2["Block 2\n0x12430ce\n0x12430ff"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1243070 | 0x12430bb | 0 | 2 |
| 1 | 0x12430bd | 0x12430c9 | 1 | 1 |
| 2 | 0x12430ce | 0x12430ff | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 8 |
| `puStack_c` | local | 8 |
| `pvStack_10` | local | 8 |
| `uStack_8` | local | 9 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x1243810, 8) |
| call_arg | callee: (ram, 0x12431c0, 8) |
| call_arg | callee: (ram, 0xe3cc80, 8) |
| call_arg | callee: (ram, 0x1243110, 8) |
| call_arg | callee: (ram, 0x1241ef0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01243070["FUN_01243070"]
    FUN_01241d50_caller["FUN_01241d50"]
    FUN_01241d50_caller --> FUN_01243070
    None_callee[""]
    FUN_01243070 --->|"indirect"| None_callee
    FUN_01243810_callee["FUN_01243810"]
    FUN_01243070 -->|"call"| FUN_01243810_callee
    FUN_012431c0_callee["FUN_012431c0"]
    FUN_01243070 -->|"call"| FUN_012431c0_callee
    FUN_00e3cc80_callee["FUN_00e3cc80"]
    FUN_01243070 -->|"call"| FUN_00e3cc80_callee
    FUN_01243110_callee["FUN_01243110"]
    FUN_01243070 -->|"call"| FUN_01243110_callee
    FUN_01241ef0_callee["FUN_01241ef0"]
    FUN_01243070 -->|"call"| FUN_01241ef0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01241d50` | `—` | `0x1241d50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x12430aa` | Yes | No |  |
| `FUN_01243810` | `—` | `0x1243810` | `0x12430b1` | No | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x12430c0` | No | No |  |
| `FUN_00e3cc80` | `—` | `0xe3cc80` | `0x12430c9` | No | No |  |
| `FUN_01243110` | `—` | `0x1243110` | `0x12430d5` | No | No |  |
| `FUN_01241ef0` | `—` | `0x1241ef0` | `0x12430ea` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1241e7e` | FUN_01241d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
