# Function: `FUN_005fc070`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fc070` |
| **Signature** | `undefined FUN_005fc070(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x5fc070\n0x5fc07c"]
    BB1["Block 1\n0x5fc082\n0x5fc08b"]
    BB2["Block 2\n0x5fc091\n0x5fc0a7"]
    BB3["Block 3\n0x5fc108\n0x5fc118"]
    BB4["Block 4\n0x5fc0f3\n0x5fc107"]
    BB5["Block 5\n0x5fc0dc\n0x5fc0f2"]
    BB6["Block 6\n0x5fc0c5\n0x5fc0db"]
    BB7["Block 7\n0x5fc0ae\n0x5fc0c4"]
    BB8["Block 8\n0x5fc11b\n0x5fc11c"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"switch case"| BB7
    BB2 -->|"switch case"| BB6
    BB2 -->|"switch case"| BB8
    BB2 -->|"switch case"| BB5
    BB2 -->|"switch case"| BB4
    BB2 -->|"switch case"| BB3
    BB3 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fc070 | 0x5fc07c | 0 | 2 |
| 1 | 0x5fc082 | 0x5fc08b | 1 | 2 |
| 2 | 0x5fc091 | 0x5fc0a7 | 1 | 6 |
| 3 | 0x5fc108 | 0x5fc118 | 1 | 1 |
| 4 | 0x5fc0f3 | 0x5fc107 | 1 | 0 |
| 5 | 0x5fc0dc | 0x5fc0f2 | 1 | 0 |
| 6 | 0x5fc0c5 | 0x5fc0db | 1 | 0 |
| 7 | 0x5fc0ae | 0x5fc0c4 | 1 | 0 |
| 8 | 0x5fc11b | 0x5fc11c | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar2` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5fb590, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5fb670, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5fa130, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5faa50, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5f7a00, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005fc070["FUN_005fc070"]
    FUN_005fc200_caller["FUN_005fc200"]
    FUN_005fc200_caller --> FUN_005fc070
    FUN_005fb590_callee["FUN_005fb590"]
    FUN_005fc070 -->|"call"| FUN_005fb590_callee
    FUN_005fb670_callee["FUN_005fb670"]
    FUN_005fc070 -->|"call"| FUN_005fb670_callee
    FUN_005fa130_callee["FUN_005fa130"]
    FUN_005fc070 -->|"call"| FUN_005fa130_callee
    FUN_005faa50_callee["FUN_005faa50"]
    FUN_005fc070 -->|"call"| FUN_005faa50_callee
    FUN_005f7a00_callee["FUN_005f7a00"]
    FUN_005fc070 -->|"call"| FUN_005f7a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fc200` | `—` | `0x5fc200` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005fb590` | `—` | `0x5fb590` | `0x5fc0bb` | No | No |  |
| `FUN_005fb670` | `—` | `0x5fb670` | `0x5fc0d2` | No | No |  |
| `FUN_005fa130` | `—` | `0x5fa130` | `0x5fc0e9` | No | No |  |
| `FUN_005faa50` | `—` | `0x5faa50` | `0x5fc0fe` | No | No |  |
| `FUN_005f7a00` | `—` | `0x5f7a00` | `0x5fc113` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fc333` | FUN_005fc200 | — | UNCONDITIONAL_CALL | Yes | Yes |
