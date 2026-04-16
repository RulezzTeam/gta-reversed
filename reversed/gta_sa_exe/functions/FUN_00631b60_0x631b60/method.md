# Function: `FUN_00631b60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x631b60` |
| **Signature** | `undefined FUN_00631b60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x631b60\n0x631b84"]
    BB1["Block 1\n0x631bef\n0x631c07"]
    BB2["Block 2\n0x631c09\n0x631c33"]
    BB3["Block 3\n0x631b86\n0x631b8c"]
    BB4["Block 4\n0x631baa\n0x631bc2"]
    BB5["Block 5\n0x631bc4\n0x631bec"]
    BB6["Block 6\n0x631b98\n0x631ba7"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x631b60 | 0x631b84 | 0 | 2 |
| 1 | 0x631bef | 0x631c07 | 1 | 2 |
| 2 | 0x631c09 | 0x631c33 | 1 | 0 |
| 3 | 0x631b86 | 0x631b8c | 1 | 2 |
| 4 | 0x631baa | 0x631bc2 | 1 | 2 |
| 5 | 0x631bc4 | 0x631bec | 1 | 0 |
| 6 | 0x631b98 | 0x631ba7 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 5 |
| `pvStack_c` | local | 6 |
| `uStack_4` | local | 7 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x667e20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a8b0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00631b60["FUN_00631b60"]
    FUN_00631c40_caller["FUN_00631c40"]
    FUN_00631c40_caller --> FUN_00631b60
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00631b60 -->|"call"| FUN_0061a5a0_callee
    FUN_00667e20_callee["FUN_00667e20"]
    FUN_00631b60 -->|"call"| FUN_00667e20_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00631b60 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a8b0_callee["FUN_0061a8b0"]
    FUN_00631b60 -->|"call"| FUN_0061a8b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00631c40` | `—` | `0x631c40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x631bac` | No | No |  |
| `FUN_00667e20` | `—` | `0x667e20` | `0x631bd8` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x631bf1` | No | No |  |
| `FUN_0061a8b0` | `—` | `0x61a8b0` | `0x631c1f` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x631c68` | FUN_00631c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631c7e` | FUN_00631c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631c9a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_00631b60 | — | READ | Yes | Yes |
