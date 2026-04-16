# Function: `FUN_005f80d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f80d0` |
| **Signature** | `undefined FUN_005f80d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x5f80d0\n0x5f80e2"]
    BB1["Block 1\n0x5f80e4\n0x5f80e5"]
    BB2["Block 2\n0x5f80ea\n0x5f80f3"]
    BB3["Block 3\n0x5f80f5\n0x5f8100"]
    BB4["Block 4\n0x5f8102\n0x5f8144"]
    BB5["Block 5\n0x5f814a\n0x5f815c"]
    BB6["Block 6\n0x5f815e\n0x5f8166"]
    BB7["Block 7\n0x5f8168\n0x5f816a"]
    BB8["Block 8\n0x5f8174\n0x5f817c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f80d0 | 0x5f80e2 | 0 | 2 |
| 1 | 0x5f80e4 | 0x5f80e5 | 1 | 1 |
| 2 | 0x5f80ea | 0x5f80f3 | 2 | 2 |
| 3 | 0x5f80f5 | 0x5f8100 | 1 | 2 |
| 4 | 0x5f8102 | 0x5f8144 | 1 | 1 |
| 5 | 0x5f814a | 0x5f815c | 2 | 2 |
| 6 | 0x5f815e | 0x5f8166 | 1 | 2 |
| 7 | 0x5f8168 | 0x5f816a | 1 | 1 |
| 8 | 0x5f8174 | 0x5f817c | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 1 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x587c60, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x600bc0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005f80d0["FUN_005f80d0"]
    FUN_005fc190_caller["FUN_005fc190"]
    FUN_005fc190_caller --> FUN_005f80d0
    FUN_005fb210_caller["FUN_005fb210"]
    FUN_005fb210_caller --> FUN_005f80d0
    FUN_005fb800_caller["FUN_005fb800"]
    FUN_005fb800_caller --> FUN_005f80d0
    FUN_005fb240_caller["FUN_005fb240"]
    FUN_005fb240_caller --> FUN_005f80d0
    FUN_005fb9c0_caller["FUN_005fb9c0"]
    FUN_005fb9c0_caller --> FUN_005f80d0
    FUN_005fb190_caller["FUN_005fb190"]
    FUN_005fb190_caller --> FUN_005f80d0
    FUN_005fb1d0_caller["FUN_005fb1d0"]
    FUN_005fb1d0_caller --> FUN_005f80d0
    FUN_005fb8c0_caller["FUN_005fb8c0"]
    FUN_005fb8c0_caller --> FUN_005f80d0
    FUN_005fb930_caller["FUN_005fb930"]
    FUN_005fb930_caller --> FUN_005f80d0
    FUN_005fb7d0_caller["FUN_005fb7d0"]
    FUN_005fb7d0_caller --> FUN_005f80d0
    FUN_005fb990_caller["FUN_005fb990"]
    FUN_005fb990_caller --> FUN_005f80d0
    FUN_005fb790_caller["FUN_005fb790"]
    FUN_005fb790_caller --> FUN_005f80d0
    FUN_005fba60_caller["FUN_005fba60"]
    FUN_005fba60_caller --> FUN_005f80d0
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_005f80d0 -->|"call"| FUN_00571a00_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_005f80d0 -->|"call"| FUN_005df8f0_callee
    FUN_00587c60_callee["FUN_00587c60"]
    FUN_005f80d0 -->|"call"| FUN_00587c60_callee
    FUN_00600bc0_callee["FUN_00600bc0"]
    FUN_005f80d0 -->|"call"| FUN_00600bc0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fc190` | `—` | `0x5fc190` |
| `FUN_005fb210` | `—` | `0x5fb210` |
| `FUN_005fb800` | `—` | `0x5fb800` |
| `FUN_005fb240` | `—` | `0x5fb240` |
| `FUN_005fb9c0` | `—` | `0x5fb9c0` |
| `FUN_005fb190` | `—` | `0x5fb190` |
| `FUN_005fb1d0` | `—` | `0x5fb1d0` |
| `FUN_005fb8c0` | `—` | `0x5fb8c0` |
| `FUN_005fb930` | `—` | `0x5fb930` |
| `FUN_005fb7d0` | `—` | `0x5fb7d0` |
| `FUN_005fb990` | `—` | `0x5fb990` |
| `FUN_005fb790` | `—` | `0x5fb790` |
| `FUN_005fba60` | `—` | `0x5fba60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x5f80e5` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x5f80ec` | No | No |  |
| `FUN_00587c60` | `—` | `0x587c60` | `0x5f812e` | No | No |  |
| `FUN_00600bc0` | `—` | `0x600bc0` | `0x5f8152` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b74490` | `0xb74490` | .data | 25 |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fb9a8` | FUN_005fb990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fb8ef` | FUN_005fb8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fb94f` | FUN_005fb930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fb83f` | FUN_005fb800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fb9fd` | FUN_005fb9c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fba0d` | FUN_005fb9c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fba8b` | FUN_005fba60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fbabe` | FUN_005fba60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fbb54` | FUN_005fba60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fb26d` | FUN_005fb240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fb7a8` | FUN_005fb790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fc1d8` | FUN_005fc190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fb1bb` | FUN_005fb190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fb23b` | FUN_005fb210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fb1f6` | FUN_005fb1d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fb7ed` | FUN_005fb7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
