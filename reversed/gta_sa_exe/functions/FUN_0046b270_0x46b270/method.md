# Function: `FUN_0046b270`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46b270` |
| **Signature** | `undefined FUN_0046b270(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x46b270\n0x46b2a4"]
    BB1["Block 1\n0x46b32a\n0x46b35a"]
    BB2["Block 2\n0x46b364\n0x46b364"]
    BB3["Block 3\n0x46b365\n0x46b367"]
    BB4["Block 4\n0x46b2ab\n0x46b2ec"]
    BB5["Block 5\n0x46b2ee\n0x46b2f3"]
    BB6["Block 6\n0x46b2f6\n0x46b327"]
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB3
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46b270 | 0x46b2a4 | 0 | 4 |
| 1 | 0x46b32a | 0x46b35a | 1 | 1 |
| 2 | 0x46b364 | 0x46b364 | 2 | 1 |
| 3 | 0x46b365 | 0x46b367 | 2 | 0 |
| 4 | 0x46b2ab | 0x46b2ec | 1 | 2 |
| 5 | 0x46b2ee | 0x46b2f3 | 1 | 1 |
| 6 | 0x46b2f6 | 0x46b327 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 2 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `psVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |
| parameter | param_3 | byte |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x470890, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x46abc0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0046b270["FUN_0046b270"]
    FUN_0046cf00_caller["FUN_0046cf00"]
    FUN_0046cf00_caller --> FUN_0046b270
    FUN_0046cd80_caller["FUN_0046cd80"]
    FUN_0046cd80_caller --> FUN_0046b270
    thunk_FUN_0156bfb0_callee["thunk_FUN_0156bfb0"]
    FUN_0046b270 -->|"call"| thunk_FUN_0156bfb0_callee
    thunk_FUN_01569cd0_callee["thunk_FUN_01569cd0"]
    FUN_0046b270 -->|"call"| thunk_FUN_01569cd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0046cf00` | `—` | `0x46cf00` |
| `FUN_0046cd80` | `—` | `0x46cd80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_0156bfb0` | `—` | `0x470890` | `0x46b286` | No | Yes | FUN_0156bfb0 |
| `thunk_FUN_01569cd0` | `—` | `0x46abc0` | `0x46b313` | No | Yes | FUN_01569cd0 |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b74490` | `0xb74490` | .data | 21 |
| `DAT_00b7449c` | `0xb7449c` | .data | 80 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46ce55` | FUN_0046cd80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46cfcd` | FUN_0046cf00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156a381` | FUN_0156a340 | — | DATA | No | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 2 | 0 |
