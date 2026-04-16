# Function: `FUN_005d9110`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d9110` |
| **Signature** | `undefined FUN_005d9110(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5d9110\n0x5d9116"]
    BB1["Block 1\n0x5d9117\n0x5d9122"]
    BB2["Block 2\n0x5d9131\n0x5d913b"]
    BB3["Block 3\n0x5d913d\n0x5d9172"]
    BB4["Block 4\n0x5d9124\n0x5d9128"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d9110 | 0x5d9116 | 0 | 1 |
| 1 | 0x5d9117 | 0x5d9122 | 2 | 2 |
| 2 | 0x5d9131 | 0x5d913b | 1 | 2 |
| 3 | 0x5d913d | 0x5d9172 | 1 | 0 |
| 4 | 0x5d9124 | 0x5d9128 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `pbVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x401f94, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d9110["FUN_005d9110"]
    FUN_005da230_caller["FUN_005da230"]
    FUN_005da230_caller --> FUN_005d9110
    FUN_005d9570_caller["FUN_005d9570"]
    FUN_005d9570_caller --> FUN_005d9110
    FUN_00401f94_callee["FUN_00401f94"]
    FUN_005d9110 -->|"call"| FUN_00401f94_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005da230` | `—` | `0x5da230` |
| `FUN_005d9570` | `—` | `0x5d9570` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401f94` | `—` | `0x401f94` | `0x5d9128` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d9584` | FUN_005d9570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5da24f` | FUN_005da230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9623` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d96af` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
