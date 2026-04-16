# Function: `FUN_00646410`

| Property | Value |
| -------- | ----- |
| **Address** | `0x646410` |
| **Signature** | `undefined FUN_00646410(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x646410\n0x64641f"]
    BB1["Block 1\n0x64642e\n0x646434"]
    BB2["Block 2\n0x646426\n0x64642c"]
    BB3["Block 3\n0x64643e\n0x64643e"]
    BB4["Block 4\n0x646436\n0x64643c"]
    BB5["Block 5\n0x646444\n0x64646e"]
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB5
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x646410 | 0x64641f | 0 | 5 |
| 1 | 0x64642e | 0x646434 | 1 | 1 |
| 2 | 0x646426 | 0x64642c | 1 | 1 |
| 3 | 0x64643e | 0x64643e | 1 | 1 |
| 4 | 0x646436 | 0x64643c | 1 | 1 |
| 5 | 0x646444 | 0x64646e | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x6e3b00, 8) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00646410["FUN_00646410"]
    FUN_0064afb0_caller["FUN_0064afb0"]
    FUN_0064afb0_caller --> FUN_00646410
    FUN_0064d9a0_caller["FUN_0064d9a0"]
    FUN_0064d9a0_caller --> FUN_00646410
    FUN_006e3b00_callee["FUN_006e3b00"]
    FUN_00646410 -->|"call"| FUN_006e3b00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0064afb0` | `—` | `0x64afb0` |
| `FUN_0064d9a0` | `—` | `0x64d9a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006e3b00` | `—` | `0x6e3b00` | `0x646463` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64d9e2` | FUN_0064d9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64afc2` | FUN_0064afb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6464ad` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64af7c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
