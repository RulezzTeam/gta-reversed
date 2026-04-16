# Function: `FUN_0064cda0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64cda0` |
| **Signature** | `undefined FUN_0064cda0(void)` |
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
    BB0["Block 0\n0x64cda0\n0x64cdc4"]
    BB1["Block 1\n0x64ce3c\n0x64ce54"]
    BB2["Block 2\n0x64ce56\n0x64ce77"]
    BB3["Block 3\n0x64cdc6\n0x64cdcc"]
    BB4["Block 4\n0x64cdea\n0x64ce09"]
    BB5["Block 5\n0x64ce0b\n0x64ce39"]
    BB6["Block 6\n0x64cdd8\n0x64cde7"]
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
| 0 | 0x64cda0 | 0x64cdc4 | 0 | 2 |
| 1 | 0x64ce3c | 0x64ce54 | 1 | 2 |
| 2 | 0x64ce56 | 0x64ce77 | 1 | 0 |
| 3 | 0x64cdc6 | 0x64cdcc | 1 | 2 |
| 4 | 0x64cdea | 0x64ce09 | 1 | 2 |
| 5 | 0x64ce0b | 0x64ce39 | 1 | 0 |
| 6 | 0x64cdd8 | 0x64cde7 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 6 |
| `pvStack_c` | local | 7 |
| `uStack_4` | local | 8 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x649160, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x668120, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62f310, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0064cda0["FUN_0064cda0"]
    FUN_0064e3b0_caller["FUN_0064e3b0"]
    FUN_0064e3b0_caller --> FUN_0064cda0
    FUN_0064e350_caller["FUN_0064e350"]
    FUN_0064e350_caller --> FUN_0064cda0
    FUN_00649160_callee["FUN_00649160"]
    FUN_0064cda0 -->|"call"| FUN_00649160_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0064cda0 -->|"call"| FUN_0061a5a0_callee
    FUN_00668120_callee["FUN_00668120"]
    FUN_0064cda0 -->|"call"| FUN_00668120_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0064cda0 -->|"call"| FUN_0061a5a0_callee
    FUN_0062f310_callee["FUN_0062f310"]
    FUN_0064cda0 -->|"call"| FUN_0062f310_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0064e3b0` | `—` | `0x64e3b0` |
| `FUN_0064e350` | `—` | `0x64e350` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00649160` | `—` | `0x649160` | `0x64cdec` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x64cdf3` | No | No |  |
| `FUN_00668120` | `—` | `0x668120` | `0x64ce25` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x64ce3e` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x64ce63` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64e377` | FUN_0064e350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64e3e7` | FUN_0064e3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64e3a0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_0064cda0 | — | READ | Yes | Yes |
