# Function: `FUN_008057b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8057b0` |
| **Signature** | `undefined FUN_008057b0(void)` |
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
    BB0["Block 0\n0x8057b0\n0x8057d4"]
    BB1["Block 1\n0x8057eb\n0x805815"]
    BB2["Block 2\n0x8057d6\n0x8057de"]
    BB3["Block 3\n0x8057e0\n0x8057e0"]
    BB4["Block 4\n0x8057e2\n0x8057ea"]
    BB5["Block 5\n0x8057e0\n0x8057e0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8057b0 | 0x8057d4 | 0 | 2 |
| 1 | 0x8057eb | 0x805815 | 1 | 0 |
| 2 | 0x8057d6 | 0x8057de | 1 | 1 |
| 3 | 0x8057e0 | 0x8057e0 | 2 | 2 |
| 4 | 0x8057e2 | 0x8057ea | 1 | 0 |
| 5 | 0x8057e0 | 0x8057e0 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `puVar1` | local | 1 |
| `puVar3` | local | 3 |
| `uStack_4` | local | 2 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_008057b0["FUN_008057b0"]
    FUN_005d9f80_caller["FUN_005d9f80"]
    FUN_005d9f80_caller --> FUN_008057b0
    FUN_0080a1a0_caller["FUN_0080a1a0"]
    FUN_0080a1a0_caller --> FUN_008057b0
    FUN_007cb2b0_caller["FUN_007cb2b0"]
    FUN_007cb2b0_caller --> FUN_008057b0
    FUN_005d7aa0_caller["FUN_005d7aa0"]
    FUN_005d7aa0_caller --> FUN_008057b0
    FUN_0074ead0_caller["FUN_0074ead0"]
    FUN_0074ead0_caller --> FUN_008057b0
    FUN_0074eb80_caller["FUN_0074eb80"]
    FUN_0074eb80_caller --> FUN_008057b0
    FUN_005d6750_caller["FUN_005d6750"]
    FUN_005d6750_caller --> FUN_008057b0
    FUN_0080a0a0_caller["FUN_0080a0a0"]
    FUN_0080a0a0_caller --> FUN_008057b0
    FUN_00815e60_caller["FUN_00815e60"]
    FUN_00815e60_caller --> FUN_008057b0
    None_callee[""]
    FUN_008057b0 --->|"indirect"| None_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_008057b0 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_008057b0 -->|"call"| FUN_00808820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d9f80` | `—` | `0x5d9f80` |
| `FUN_0080a1a0` | `—` | `0x80a1a0` |
| `FUN_007cb2b0` | `—` | `0x7cb2b0` |
| `FUN_005d7aa0` | `—` | `0x5d7aa0` |
| `FUN_0074ead0` | `—` | `0x74ead0` |
| `FUN_0074eb80` | `—` | `0x74eb80` |
| `FUN_005d6750` | `—` | `0x5d6750` |
| `FUN_0080a0a0` | `—` | `0x80a0a0` |
| `FUN_00815e60` | `—` | `0x815e60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x8057c7` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x8057fa` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x805808` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d6753` | FUN_005d6750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d7aa3` | FUN_005d7aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9f83` | FUN_005d9f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x815e63` | FUN_00815e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x815eec` | FUN_00815e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a0a2` | FUN_0080a0a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a1a2` | FUN_0080a1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74ead2` | FUN_0074ead0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74eb82` | FUN_0074eb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cb333` | FUN_007cb2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc97b24` | — | FUN_008057b0 | — | READ | Yes | Yes |
