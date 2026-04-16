# Function: `FUN_00601cc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x601cc0` |
| **Signature** | `undefined FUN_00601cc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x601cc0\n0x601cd2"]
    BB1["Block 1\n0x601cd4\n0x601ce2"]
    BB2["Block 2\n0x601ce9\n0x601cf7"]
    BB3["Block 3\n0x601cfe\n0x601d01"]
    BB4["Block 4\n0x601cf9\n0x601cfd"]
    BB5["Block 5\n0x601ce4\n0x601ce8"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x601cc0 | 0x601cd2 | 0 | 2 |
| 1 | 0x601cd4 | 0x601ce2 | 1 | 2 |
| 2 | 0x601ce9 | 0x601cf7 | 1 | 2 |
| 3 | 0x601cfe | 0x601d01 | 1 | 0 |
| 4 | 0x601cf9 | 0x601cfd | 1 | 0 |
| 5 | 0x601ce4 | 0x601ce8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (ram, 0x681740, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x681740, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00601cc0["FUN_00601cc0"]
    FUN_0069a340_caller["FUN_0069a340"]
    FUN_0069a340_caller --> FUN_00601cc0
    FUN_005fab60_caller["FUN_005fab60"]
    FUN_005fab60_caller --> FUN_00601cc0
    FUN_00681740_callee["FUN_00681740"]
    FUN_00601cc0 -->|"call"| FUN_00681740_callee
    FUN_00681740_callee["FUN_00681740"]
    FUN_00601cc0 -->|"call"| FUN_00681740_callee
    FUN_00681740_callee["FUN_00681740"]
    FUN_00601cc0 -->|"call"| FUN_00681740_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0069a340` | `—` | `0x69a340` |
| `FUN_005fab60` | `—` | `0x5fab60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00681740` | `—` | `0x681740` | `0x601ccb` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x601cdb` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x601cf0` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5faba6` | FUN_005fab60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69a363` | FUN_0069a340 | — | UNCONDITIONAL_CALL | Yes | Yes |
