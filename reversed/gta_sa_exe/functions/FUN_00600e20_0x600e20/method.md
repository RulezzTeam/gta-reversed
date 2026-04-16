# Function: `FUN_00600e20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x600e20` |
| **Signature** | `undefined FUN_00600e20(void)` |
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
    BB0["Block 0\n0x600e20\n0x600e53"]
    BB1["Block 1\n0x600e55\n0x600e57"]
    BB2["Block 2\n0x600e89\n0x600ec1"]
    BB3["Block 3\n0x600e59\n0x600e6b"]
    BB4["Block 4\n0x600ec6\n0x600ed7"]
    BB5["Block 5\n0x600e6d\n0x600e86"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x600e20 | 0x600e53 | 0 | 2 |
| 1 | 0x600e55 | 0x600e57 | 1 | 2 |
| 2 | 0x600e89 | 0x600ec1 | 2 | 1 |
| 3 | 0x600e59 | 0x600e6b | 1 | 2 |
| 4 | 0x600ec6 | 0x600ed7 | 2 | 0 |
| 5 | 0x600e6d | 0x600e86 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 8 |
| `pvStack_10` | local | 5 |
| `pvStack_c` | local | 9 |
| `uStack_4` | local | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f7e80, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x5f8560, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4b0a00, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x4b0a50, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00600e20["FUN_00600e20"]
    FUN_0063f970_caller["FUN_0063f970"]
    FUN_0063f970_caller --> FUN_00600e20
    FUN_005f7e80_callee["FUN_005f7e80"]
    FUN_00600e20 -->|"call"| FUN_005f7e80_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_00600e20 -->|"call"| FUN_005df8f0_callee
    FUN_005f8560_callee["FUN_005f8560"]
    FUN_00600e20 -->|"call"| FUN_005f8560_callee
    None_callee[""]
    FUN_00600e20 --->|"indirect"| None_callee
    FUN_004b0a00_callee["FUN_004b0a00"]
    FUN_00600e20 -->|"call"| FUN_004b0a00_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_00600e20 -->|"call"| FUN_004ab420_callee
    FUN_004b0a50_callee["FUN_004b0a50"]
    FUN_00600e20 -->|"call"| FUN_004b0a50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0063f970` | `—` | `0x63f970` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f7e80` | `—` | `0x5f7e80` | `0x600e40` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x600e4c` | No | No |  |
| `FUN_005f8560` | `—` | `0x5f8560` | `0x600e64` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x600e73` | Yes | No |  |
| `FUN_004b0a00` | `—` | `0x4b0a00` | `0x600e99` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x600eb0` | No | No |  |
| `FUN_004b0a50` | `—` | `0x4b0a50` | `0x600ec1` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63fd43` | FUN_0063f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63ffb1` | FUN_0063f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640028` | FUN_0063f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63f608` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_00600e20 | — | READ | Yes | Yes |
