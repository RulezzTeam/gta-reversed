# Function: `FUN_00571d90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x571d90` |
| **Signature** | `undefined FUN_00571d90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x571d90\n0x571daf"]
    BB1["Block 1\n0x571ddc\n0x571de1"]
    BB2["Block 2\n0x571de8\n0x571de8"]
    BB3["Block 3\n0x571de3\n0x571de6"]
    BB4["Block 4\n0x571deb\n0x571e09"]
    BB5["Block 5\n0x571db1\n0x571dbc"]
    BB6["Block 6\n0x571dc3\n0x571dc3"]
    BB7["Block 7\n0x571dbe\n0x571dc1"]
    BB8["Block 8\n0x571dc6\n0x571dda"]
    BB9["Block 9\n0x571e0c\n0x571e3d"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x571d90 | 0x571daf | 0 | 2 |
| 1 | 0x571ddc | 0x571de1 | 1 | 2 |
| 2 | 0x571de8 | 0x571de8 | 1 | 1 |
| 3 | 0x571de3 | 0x571de6 | 1 | 1 |
| 4 | 0x571deb | 0x571e09 | 2 | 1 |
| 5 | 0x571db1 | 0x571dbc | 1 | 2 |
| 6 | 0x571dc3 | 0x571dc3 | 1 | 1 |
| 7 | 0x571dbe | 0x571dc1 | 1 | 1 |
| 8 | 0x571dc6 | 0x571dda | 2 | 1 |
| 9 | 0x571e0c | 0x571e3d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar3` | local | 6 |
| `uStack_10` | local | 6 |
| `uStack_14` | local | 6 |
| `uStack_18` | local | 6 |
| `uStack_4` | local | 3 |
| `uStack_8` | local | 3 |
| `uStack_c` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x43f150, 8) |
| call_arg | callee: (ram, 0x572360, 8) |
| call_arg | callee: (ram, 0x5720c0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00571d90["FUN_00571d90"]
    FUN_00575130_caller["FUN_00575130"]
    FUN_00575130_caller --> FUN_00571d90
    thunk_FUN_01566880_callee["thunk_FUN_01566880"]
    FUN_00571d90 -->|"call"| thunk_FUN_01566880_callee
    FUN_00572360_callee["FUN_00572360"]
    FUN_00571d90 -->|"call"| FUN_00572360_callee
    FUN_005720c0_callee["FUN_005720c0"]
    FUN_00571d90 -->|"call"| FUN_005720c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00575130` | `—` | `0x575130` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_01566880` | `—` | `0x43f150` | `0x571e04` | No | Yes | FUN_01566880 |
| `FUN_00572360` | `—` | `0x572360` | `0x571e2b` | No | No |  |
| `FUN_005720c0` | `—` | `0x5720c0` | `0x571e35` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x575b61` | FUN_00575130 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb7cd74` | — | FUN_00571d90 | — | READ | Yes | Yes |
