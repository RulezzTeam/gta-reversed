# Function: `FUN_004c48d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c48d0` |
| **Signature** | `undefined FUN_004c48d0(void)` |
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
    BB0["Block 0\n0x4c48d0\n0x4c48e4"]
    BB1["Block 1\n0x4c48f2\n0x4c48fc"]
    BB2["Block 2\n0x4c48fe\n0x4c4906"]
    BB3["Block 3\n0x4c4909\n0x4c490a"]
    BB4["Block 4\n0x4c48e6\n0x4c48ef"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c48d0 | 0x4c48e4 | 0 | 2 |
| 1 | 0x4c48f2 | 0x4c48fc | 1 | 2 |
| 2 | 0x4c48fe | 0x4c4906 | 1 | 1 |
| 3 | 0x4c4909 | 0x4c490a | 2 | 0 |
| 4 | 0x4c48e6 | 0x4c48ef | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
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
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5d7f40, 8) |
| call_arg | callee: (ram, 0x5d7f00, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5d5b80, 8) |
| call_arg | callee: (ram, 0x5d5b60, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c48d0["FUN_004c48d0"]
    FUN_005d7f40_callee["FUN_005d7f40"]
    FUN_004c48d0 -->|"call"| FUN_005d7f40_callee
    FUN_005d7f00_callee["FUN_005d7f00"]
    FUN_004c48d0 -->|"call"| FUN_005d7f00_callee
    FUN_005d5b80_callee["FUN_005d5b80"]
    FUN_004c48d0 -->|"call"| FUN_005d5b80_callee
    FUN_005d5b60_callee["FUN_005d5b60"]
    FUN_004c48d0 -->|"call"| FUN_005d5b60_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005d7f40` | `—` | `0x5d7f40` | `0x4c48d9` | No | No |  |
| `FUN_005d7f00` | `—` | `0x5d7f00` | `0x4c48e6` | No | No |  |
| `FUN_005d5b80` | `—` | `0x5d5b80` | `0x4c48f2` | No | No |  |
| `FUN_005d5b60` | `—` | `0x5d5b60` | `0x4c4901` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5371a5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b3991` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
