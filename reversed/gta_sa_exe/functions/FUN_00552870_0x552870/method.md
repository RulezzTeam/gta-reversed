# Function: `FUN_00552870`

| Property | Value |
| -------- | ----- |
| **Address** | `0x552870` |
| **Signature** | `undefined FUN_00552870(void * this, undefined4 param_1)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | this | void * | reg:ECX |
| 1 | param_1 | undefined4 | stack[4] |

## Local Variables

| Name | Type | Storage |
| --- | --- | --- |
| local_c | undefined | stack[-12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x552870\n0x55287e"]
    BB1["Block 1\n0x55287e\n0x55287e"]
    BB2["Block 2\n0x552880\n0x55288f"]
    BB3["Block 3\n0x552891\n0x552899"]
    BB4["Block 4\n0x5528a0\n0x5528a4"]
    BB5["Block 5\n0x5528a6\n0x5528a7"]
    BB6["Block 6\n0x5528ac\n0x5528b0"]
    BB7["Block 7\n0x5528b2\n0x5528b5"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x552870 | 0x55287e | 0 | 1 |
| 1 | 0x55287e | 0x55287e | 2 | 2 |
| 2 | 0x552880 | 0x55288f | 1 | 1 |
| 3 | 0x552891 | 0x552899 | 1 | 1 |
| 4 | 0x5528a0 | 0x5528a4 | 2 | 2 |
| 5 | 0x5528a6 | 0x5528a7 | 1 | 1 |
| 6 | 0x5528ac | 0x5528b0 | 2 | 2 |
| 7 | 0x5528b2 | 0x5528b5 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `puVar1` | local | 6 |
| `this` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | void * |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5335e0, 8) |
| call_arg | callee: (ram, 0x552870, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00552870["FUN_00552870"]
    FUN_00552870_caller["FUN_00552870"]
    FUN_00552870_caller --> FUN_00552870
    FUN_005335e0_callee["FUN_005335e0"]
    FUN_00552870 -->|"call"| FUN_005335e0_callee
    FUN_00552870_callee["FUN_00552870"]
    FUN_00552870 -->|"call"| FUN_00552870_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00552870` | `—` | `0x552870` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005335e0` | `—` | `0x5335e0` | `0x552885` | No | No |  |
| `FUN_00552870` | `—` | `0x552870` | `0x5528a7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5528a7` | FUN_00552870 | — | UNCONDITIONAL_CALL | Yes | Yes |
