# Function: `FUN_00711280`

| Property | Value |
| -------- | ----- |
| **Address** | `0x711280` |
| **Signature** | `undefined FUN_00711280(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x711280\n0x71128b"]
    BB1["Block 1\n0x71128d\n0x711290"]
    BB2["Block 2\n0x711292\n0x7112a2"]
    BB3["Block 3\n0x7112a4\n0x7112a8"]
    BB4["Block 4\n0x7112aa\n0x7112af"]
    BB5["Block 5\n0x7112fe\n0x711303"]
    BB6["Block 6\n0x7112b1\n0x7112cb"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x711280 | 0x71128b | 0 | 2 |
| 1 | 0x71128d | 0x711290 | 1 | 2 |
| 2 | 0x711292 | 0x7112a2 | 1 | 2 |
| 3 | 0x7112a4 | 0x7112a8 | 1 | 2 |
| 4 | 0x7112aa | 0x7112af | 1 | 2 |
| 5 | 0x7112fe | 0x711303 | 5 | 0 |
| 6 | 0x7112b1 | 0x7112cb | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x535300, 8) |
| global_write | addr: (unique, 0x1000004a, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x401abc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00711280["FUN_00711280"]
    FUN_00711760_caller["FUN_00711760"]
    FUN_00711760_caller --> FUN_00711280
    FUN_00535300_callee["FUN_00535300"]
    FUN_00711280 -->|"call"| FUN_00535300_callee
    FUN_00401abc_callee["FUN_00401abc"]
    FUN_00711280 -->|"call"| FUN_00401abc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00711760` | `—` | `0x711760` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00535300` | `—` | `0x535300` | `0x711298` | No | No |  |
| `FUN_00401abc` | `—` | `0x401abc` | `0x7112cb` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7118f8` | FUN_00711760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x711c21` | FUN_00711760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x711d3a` | FUN_00711760 | — | UNCONDITIONAL_CALL | Yes | Yes |
