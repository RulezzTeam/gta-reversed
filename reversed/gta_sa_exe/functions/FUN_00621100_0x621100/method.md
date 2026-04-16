# Function: `FUN_00621100`

| Property | Value |
| -------- | ----- |
| **Address** | `0x621100` |
| **Signature** | `undefined FUN_00621100(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x621100\n0x62111c"]
    BB1["Block 1\n0x621150\n0x621156"]
    BB2["Block 2\n0x62111e\n0x62114e"]
    BB3["Block 3\n0x621159\n0x62115e"]
    BB4["Block 4\n0x621160\n0x621165"]
    BB5["Block 5\n0x62116c\n0x62116c"]
    BB6["Block 6\n0x621167\n0x62116a"]
    BB7["Block 7\n0x62116f\n0x62117f"]
    BB8["Block 8\n0x621182\n0x621184"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x621100 | 0x62111c | 0 | 2 |
| 1 | 0x621150 | 0x621156 | 1 | 1 |
| 2 | 0x62111e | 0x62114e | 1 | 1 |
| 3 | 0x621159 | 0x62115e | 2 | 2 |
| 4 | 0x621160 | 0x621165 | 1 | 2 |
| 5 | 0x62116c | 0x62116c | 1 | 1 |
| 6 | 0x621167 | 0x62116a | 1 | 1 |
| 7 | 0x62116f | 0x62117f | 2 | 1 |
| 8 | 0x621182 | 0x621184 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `puVar3` | local | 3 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x600f30, 8) |
| call_arg | callee: (ram, 0x681810, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00621100["FUN_00621100"]
    FUN_00600f30_callee["FUN_00600f30"]
    FUN_00621100 -->|"call"| FUN_00600f30_callee
    FUN_00681810_callee["FUN_00681810"]
    FUN_00621100 -->|"call"| FUN_00681810_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00600f30` | `—` | `0x600f30` | `0x621115` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x621129` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x626e74` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x626f42` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62bc98` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62bd9a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62be76` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
