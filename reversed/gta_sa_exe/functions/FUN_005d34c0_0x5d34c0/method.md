# Function: `FUN_005d34c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d34c0` |
| **Signature** | `undefined FUN_005d34c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5d34c0\n0x5d34dc"]
    BB1["Block 1\n0x5d34de\n0x5d34de"]
    BB2["Block 2\n0x5d34e4\n0x5d34f7"]
    BB3["Block 3\n0x5d34f9\n0x5d34fe"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d34c0 | 0x5d34dc | 0 | 2 |
| 1 | 0x5d34de | 0x5d34de | 1 | 1 |
| 2 | 0x5d34e4 | 0x5d34f7 | 2 | 2 |
| 3 | 0x5d34f9 | 0x5d34fe | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `iVar3` | local | 3 |
| `iVar4` | local | 3 |
| `in_ECX` | local | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d34c0["FUN_005d34c0"]
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d34c0 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d34c0 -->|"call"| FUN_005d1270_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d34ce` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d34e7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d1502` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
