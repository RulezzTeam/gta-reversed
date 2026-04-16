# Function: `FUN_005ebcb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ebcb0` |
| **Signature** | `undefined FUN_005ebcb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x5ebcb0\n0x5ebcc1"]
    BB1["Block 1\n0x5ebcca\n0x5ebcd8"]
    BB2["Block 2\n0x5ebcda\n0x5ebce8"]
    BB3["Block 3\n0x5ebcea\n0x5ebcf8"]
    BB4["Block 4\n0x5ebcfa\n0x5ebd08"]
    BB5["Block 5\n0x5ebd0a\n0x5ebd18"]
    BB6["Block 6\n0x5ebd1a\n0x5ebd28"]
    BB7["Block 7\n0x5ebd2a\n0x5ebd38"]
    BB8["Block 8\n0x5ebd3a\n0x5ebd4b"]
    BB9["Block 9\n0x5ebd51\n0x5ebd67"]
    BB10["Block 10\n0x5ebcc3\n0x5ebcc7"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ebcb0 | 0x5ebcc1 | 0 | 2 |
| 1 | 0x5ebcca | 0x5ebcd8 | 1 | 2 |
| 2 | 0x5ebcda | 0x5ebce8 | 1 | 2 |
| 3 | 0x5ebcea | 0x5ebcf8 | 1 | 2 |
| 4 | 0x5ebcfa | 0x5ebd08 | 1 | 2 |
| 5 | 0x5ebd0a | 0x5ebd18 | 1 | 2 |
| 6 | 0x5ebd1a | 0x5ebd28 | 1 | 2 |
| 7 | 0x5ebd2a | 0x5ebd38 | 1 | 2 |
| 8 | 0x5ebd3a | 0x5ebd4b | 1 | 2 |
| 9 | 0x5ebd51 | 0x5ebd67 | 1 | 0 |
| 10 | 0x5ebcc3 | 0x5ebcc7 | 9 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 10 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5eb640, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x5eb640, 8) |
| call_arg | callee: (ram, 0x5eb640, 8) |
| call_arg | callee: (ram, 0x5eb640, 8) |
| call_arg | callee: (ram, 0x5eb640, 8) |
| call_arg | callee: (ram, 0x5eb640, 8) |
| call_arg | callee: (ram, 0x5eb640, 8) |
| call_arg | callee: (ram, 0x5eb640, 8) |
| call_arg | callee: (ram, 0x5eb640, 8) |
| call_arg | callee: (ram, 0x5eb640, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005ebcb0["FUN_005ebcb0"]
    FUN_005ec980_caller["FUN_005ec980"]
    FUN_005ec980_caller --> FUN_005ebcb0
    FUN_005ec850_caller["FUN_005ec850"]
    FUN_005ec850_caller --> FUN_005ebcb0
    FUN_005efe20_caller["FUN_005efe20"]
    FUN_005efe20_caller --> FUN_005ebcb0
    FUN_005eb640_callee["FUN_005eb640"]
    FUN_005ebcb0 -->|"call"| FUN_005eb640_callee
    FUN_005eb640_callee["FUN_005eb640"]
    FUN_005ebcb0 -->|"call"| FUN_005eb640_callee
    FUN_005eb640_callee["FUN_005eb640"]
    FUN_005ebcb0 -->|"call"| FUN_005eb640_callee
    FUN_005eb640_callee["FUN_005eb640"]
    FUN_005ebcb0 -->|"call"| FUN_005eb640_callee
    FUN_005eb640_callee["FUN_005eb640"]
    FUN_005ebcb0 -->|"call"| FUN_005eb640_callee
    FUN_005eb640_callee["FUN_005eb640"]
    FUN_005ebcb0 -->|"call"| FUN_005eb640_callee
    FUN_005eb640_callee["FUN_005eb640"]
    FUN_005ebcb0 -->|"call"| FUN_005eb640_callee
    FUN_005eb640_callee["FUN_005eb640"]
    FUN_005ebcb0 -->|"call"| FUN_005eb640_callee
    FUN_005eb640_callee["FUN_005eb640"]
    FUN_005ebcb0 -->|"call"| FUN_005eb640_callee
    FUN_005eb640_callee["FUN_005eb640"]
    FUN_005ebcb0 -->|"call"| FUN_005eb640_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ec980` | `—` | `0x5ec980` |
| `FUN_005ec850` | `—` | `0x5ec850` |
| `FUN_005efe20` | `—` | `0x5efe20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005eb640` | `—` | `0x5eb640` | `0x5ebcba` | No | No |  |
| `FUN_005eb640` | `—` | `0x5eb640` | `0x5ebcd1` | No | No |  |
| `FUN_005eb640` | `—` | `0x5eb640` | `0x5ebce1` | No | No |  |
| `FUN_005eb640` | `—` | `0x5eb640` | `0x5ebcf1` | No | No |  |
| `FUN_005eb640` | `—` | `0x5eb640` | `0x5ebd01` | No | No |  |
| `FUN_005eb640` | `—` | `0x5eb640` | `0x5ebd11` | No | No |  |
| `FUN_005eb640` | `—` | `0x5eb640` | `0x5ebd21` | No | No |  |
| `FUN_005eb640` | `—` | `0x5eb640` | `0x5ebd31` | No | No |  |
| `FUN_005eb640` | `—` | `0x5eb640` | `0x5ebd44` | No | No |  |
| `FUN_005eb640` | `—` | `0x5eb640` | `0x5ebd5b` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ec86b` | FUN_005ec850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ec99b` | FUN_005ec980 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5efe3b` | FUN_005efe20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47a804` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
