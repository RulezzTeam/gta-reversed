# Function: `FUN_004e9800`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e9800` |
| **Signature** | `undefined FUN_004e9800(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4e9800\n0x4e9807"]
    BB1["Block 1\n0x4e9809\n0x4e980e"]
    BB2["Block 2\n0x4e9810\n0x4e9812"]
    BB3["Block 3\n0x4e9814\n0x4e9816"]
    BB4["Block 4\n0x4e981b\n0x4e981d"]
    BB5["Block 5\n0x4e9818\n0x4e981a"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e9800 | 0x4e9807 | 0 | 2 |
| 1 | 0x4e9809 | 0x4e980e | 1 | 2 |
| 2 | 0x4e9810 | 0x4e9812 | 1 | 2 |
| 3 | 0x4e9814 | 0x4e9816 | 1 | 2 |
| 4 | 0x4e981b | 0x4e981d | 2 | 0 |
| 5 | 0x4e9818 | 0x4e981a | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f4ed0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004e9800["FUN_004e9800"]
    FUN_00507080_caller["FUN_00507080"]
    FUN_00507080_caller --> FUN_004e9800
    FUN_004eb9a0_caller["FUN_004eb9a0"]
    FUN_004eb9a0_caller --> FUN_004e9800
    FUN_004e9e50_caller["FUN_004e9e50"]
    FUN_004e9e50_caller --> FUN_004e9800
    FUN_00507050_caller["FUN_00507050"]
    FUN_00507050_caller --> FUN_004e9800
    FUN_00507759_caller["FUN_00507759"]
    FUN_00507759_caller --> FUN_004e9800
    thunk_FUN_00405b0e_callee["thunk_FUN_00405b0e"]
    FUN_004e9800 -->|"call"| thunk_FUN_00405b0e_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00507080` | `—` | `0x507080` |
| `FUN_004eb9a0` | `—` | `0x4eb9a0` |
| `FUN_004e9e50` | `—` | `0x4e9e50` |
| `FUN_00507050` | `—` | `0x507050` |
| `FUN_00507759` | `—` | `0x507759` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00405b0e` | `—` | `0x4f4ed0` | `0x4e9800` | No | Yes | FUN_00405b0e |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4eba6f` | FUN_004eb9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5070e9` | FUN_00507080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507113` | FUN_00507080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507055` | FUN_00507050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5077d0` | FUN_00507759 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e9ea5` | FUN_004e9e50 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x4f4ed0` | thunk_FUN_00405b0e | FUN_004e9800 | — | UNCONDITIONAL_CALL | No | Yes |
