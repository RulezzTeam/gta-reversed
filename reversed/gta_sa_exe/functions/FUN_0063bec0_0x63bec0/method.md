# Function: `FUN_0063bec0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63bec0` |
| **Signature** | `undefined FUN_0063bec0(void)` |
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
    BB0["Block 0\n0x63bec0\n0x63bee4"]
    BB1["Block 1\n0x63bf51\n0x63bf6b"]
    BB2["Block 2\n0x63bf6d\n0x63bf8b"]
    BB3["Block 3\n0x63bee6\n0x63beec"]
    BB4["Block 4\n0x63bf0a\n0x63bf22"]
    BB5["Block 5\n0x63bf24\n0x63bf4e"]
    BB6["Block 6\n0x63bef8\n0x63bf07"]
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
| 0 | 0x63bec0 | 0x63bee4 | 0 | 2 |
| 1 | 0x63bf51 | 0x63bf6b | 1 | 2 |
| 2 | 0x63bf6d | 0x63bf8b | 1 | 0 |
| 3 | 0x63bee6 | 0x63beec | 1 | 2 |
| 4 | 0x63bf0a | 0x63bf22 | 1 | 2 |
| 5 | 0x63bf24 | 0x63bf4e | 1 | 0 |
| 6 | 0x63bef8 | 0x63bf07 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 5 |
| `puVar2` | local | 2 |
| `pvStack_c` | local | 6 |
| `uStack_4` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63b8c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a390, 8) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0063bec0["FUN_0063bec0"]
    FUN_006422c0_caller["FUN_006422c0"]
    FUN_006422c0_caller --> FUN_0063bec0
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0063bec0 -->|"call"| FUN_0061a5a0_callee
    FUN_0063b8c0_callee["FUN_0063b8c0"]
    FUN_0063bec0 -->|"call"| FUN_0063b8c0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0063bec0 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_0063bec0 -->|"call"| FUN_0061a390_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006422c0` | `—` | `0x6422c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x63bf0c` | No | No |  |
| `FUN_0063b8c0` | `—` | `0x63b8c0` | `0x63bf3a` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x63bf53` | No | No |  |
| `FUN_0061a390` | `—` | `0x61a390` | `0x63bf6f` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6422e4` | FUN_006422c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64235f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_0063bec0 | — | READ | Yes | Yes |
