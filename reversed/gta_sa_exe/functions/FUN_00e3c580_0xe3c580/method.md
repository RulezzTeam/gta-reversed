# Function: `FUN_00e3c580`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3c580` |
| **Signature** | `undefined FUN_00e3c580(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0xe3c580\n0xe3c590"]
    BB1["Block 1\n0xe3c592\n0xe3c5b2"]
    BB2["Block 2\n0xe3c5b5\n0xe3c5bc"]
    BB3["Block 3\n0xe3c5c7\n0xe3c5cd"]
    BB4["Block 4\n0xe3c5de\n0xe3c5e1"]
    BB5["Block 5\n0xe3c5be\n0xe3c5dc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe3c580 | 0xe3c590 | 0 | 2 |
| 1 | 0xe3c592 | 0xe3c5b2 | 1 | 1 |
| 2 | 0xe3c5b5 | 0xe3c5bc | 2 | 1 |
| 3 | 0xe3c5c7 | 0xe3c5cd | 2 | 2 |
| 4 | 0xe3c5de | 0xe3c5e1 | 1 | 0 |
| 5 | 0xe3c5be | 0xe3c5dc | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Var2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_8` | local | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115d0de, 8) |
| call_arg | callee: (ram, 0x1134c40, 8) |
| call_arg | callee: (ram, 0x1134c90, 8) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00e3c580["FUN_00e3c580"]
    FID_conflict___time32_callee["FID_conflict:__time32"]
    FUN_00e3c580 -->|"call"| FID_conflict___time32_callee
    FUN_01134c40_callee["FUN_01134c40"]
    FUN_00e3c580 -->|"call"| FUN_01134c40_callee
    FUN_01134c90_callee["FUN_01134c90"]
    FUN_00e3c580 -->|"call"| FUN_01134c90_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FID_conflict:__time32` | `—` | `0x115d0de` | `0xe3c594` | No | No |  |
| `FUN_01134c40` | `—` | `0x1134c40` | `0xe3c5ad` | No | No |  |
| `FUN_01134c90` | `—` | `0x1134c90` | `0xe3c5cf` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1539c00` | — | — | DATA | No | Yes |
