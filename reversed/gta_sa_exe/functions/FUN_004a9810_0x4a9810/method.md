# Function: `FUN_004a9810`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a9810` |
| **Signature** | `undefined FUN_004a9810(void)` |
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
    BB0["Block 0\n0x4a9810\n0x4a9825"]
    BB1["Block 1\n0x4a9830\n0x4a983b"]
    BB2["Block 2\n0x4a983b\n0x4a983b"]
    BB3["Block 3\n0x4a9840\n0x4a9846"]
    BB4["Block 4\n0x4a9848\n0x4a9860"]
    BB5["Block 5\n0x4a986b\n0x4a9875"]
    BB6["Block 6\n0x4a9879\n0x4a9895"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB2
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB2
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a9810 | 0x4a9825 | 0 | 2 |
| 1 | 0x4a9830 | 0x4a983b | 2 | 1 |
| 2 | 0x4a983b | 0x4a983b | 3 | 2 |
| 3 | 0x4a9840 | 0x4a9846 | 1 | 2 |
| 4 | 0x4a9848 | 0x4a9860 | 1 | 1 |
| 5 | 0x4a986b | 0x4a9875 | 1 | 2 |
| 6 | 0x4a9879 | 0x4a9895 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 8 |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a8e30, 8) |
| call_arg | callee: (ram, 0x4a8df0, 8) |
| call_arg | callee: (ram, 0x4a8e30, 8) |
| call_arg | callee: (ram, 0x4aa840, 8) |
| call_arg | callee: (ram, 0x4aa260, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004a9810["FUN_004a9810"]
    FUN_005e3990_caller["FUN_005e3990"]
    FUN_005e3990_caller --> FUN_004a9810
    FUN_006e2b47_caller["FUN_006e2b47"]
    FUN_006e2b47_caller --> FUN_004a9810
    FUN_006c4340_caller["FUN_006c4340"]
    FUN_006c4340_caller --> FUN_004a9810
    FUN_004a9ae0_caller["FUN_004a9ae0"]
    FUN_004a9ae0_caller --> FUN_004a9810
    FUN_004a9a10_caller["FUN_004a9a10"]
    FUN_004a9a10_caller --> FUN_004a9810
    FUN_00539d10_caller["FUN_00539d10"]
    FUN_00539d10_caller --> FUN_004a9810
    FUN_004a12d0_caller["FUN_004a12d0"]
    FUN_004a12d0_caller --> FUN_004a9810
    FUN_006c9160_caller["FUN_006c9160"]
    FUN_006c9160_caller --> FUN_004a9810
    FUN_00737b80_caller["FUN_00737b80"]
    FUN_00737b80_caller --> FUN_004a9810
    FUN_007399b9_caller["FUN_007399b9"]
    FUN_007399b9_caller --> FUN_004a9810
    FUN_0049e850_caller["FUN_0049e850"]
    FUN_0049e850_caller --> FUN_004a9810
    FUN_005e8cd0_caller["FUN_005e8cd0"]
    FUN_005e8cd0_caller --> FUN_004a9810
    FUN_005afd60_caller["FUN_005afd60"]
    FUN_005afd60_caller --> FUN_004a9810
    FUN_004a9a80_caller["FUN_004a9a80"]
    FUN_004a9a80_caller --> FUN_004a9810
    FUN_004a98b0_caller["FUN_004a98b0"]
    FUN_004a98b0_caller --> FUN_004a9810
    FUN_00737bc0_caller["FUN_00737bc0"]
    FUN_00737bc0_caller --> FUN_004a9810
    FUN_004a8e30_callee["FUN_004a8e30"]
    FUN_004a9810 -->|"call"| FUN_004a8e30_callee
    FUN_004a8df0_callee["FUN_004a8df0"]
    FUN_004a9810 -->|"call"| FUN_004a8df0_callee
    FUN_004a8e30_callee["FUN_004a8e30"]
    FUN_004a9810 -->|"call"| FUN_004a8e30_callee
    FUN_004aa840_callee["FUN_004aa840"]
    FUN_004a9810 -->|"call"| FUN_004aa840_callee
    FUN_004aa260_callee["FUN_004aa260"]
    FUN_004a9810 -->|"call"| FUN_004aa260_callee
    _free_callee["_free"]
    FUN_004a9810 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005e3990` | `—` | `0x5e3990` |
| `FUN_006e2b47` | `—` | `0x6e2b47` |
| `FUN_006c4340` | `—` | `0x6c4340` |
| `FUN_004a9ae0` | `—` | `0x4a9ae0` |
| `FUN_004a9a10` | `—` | `0x4a9a10` |
| `FUN_00539d10` | `—` | `0x539d10` |
| `FUN_004a12d0` | `—` | `0x4a12d0` |
| `FUN_006c9160` | `—` | `0x6c9160` |
| `FUN_00737b80` | `—` | `0x737b80` |
| `FUN_007399b9` | `—` | `0x7399b9` |
| `FUN_0049e850` | `—` | `0x49e850` |
| `FUN_005e8cd0` | `—` | `0x5e8cd0` |
| `FUN_005afd60` | `—` | `0x5afd60` |
| `FUN_004a9a80` | `—` | `0x4a9a80` |
| `FUN_004a98b0` | `—` | `0x4a98b0` |
| `FUN_00737bc0` | `—` | `0x737bc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a8e30` | `—` | `0x4a8e30` | `0x4a9855` | No | No |  |
| `FUN_004a8df0` | `—` | `0x4a8df0` | `0x4a9860` | No | No |  |
| `FUN_004a8e30` | `—` | `0x4a8e30` | `0x4a9881` | No | No |  |
| `FUN_004aa840` | `—` | `0x4aa840` | `0x4a9888` | No | No |  |
| `FUN_004aa260` | `—` | `0x4aa260` | `0x4a988f` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x4a9895` | No | Yes | _free |

## Reference Graph

**Incoming:** 34 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e39c4` | FUN_005e3990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e2c79` | FUN_006e2b47 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e2c94` | FUN_006e2b47 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e2caf` | FUN_006e2b47 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a98c6` | FUN_004a98b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a9a26` | FUN_004a9a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49e85b` | FUN_0049e850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49e869` | FUN_0049e850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49e877` | FUN_0049e850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49e885` | FUN_0049e850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49e893` | FUN_0049e850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49e8a1` | FUN_0049e850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49e8af` | FUN_0049e850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49e8bd` | FUN_0049e850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49e8cb` | FUN_0049e850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49e8d9` | FUN_0049e850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49e8e7` | FUN_0049e850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49e8f5` | FUN_0049e850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49e903` | FUN_0049e850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49e911` | FUN_0049e850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49e91f` | FUN_0049e850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49e92d` | FUN_0049e850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49e93b` | FUN_0049e850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a12f4` | FUN_004a12d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5afe10` | FUN_005afd60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7399d9` | FUN_007399b9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x737bd2` | FUN_00737bc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x539d32` | FUN_00539d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a9b08` | FUN_004a9ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e8dda` | FUN_005e8cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c43a2` | FUN_006c4340 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c91c2` | FUN_006c9160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x737b98` | FUN_00737b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a9ace` | FUN_004a9a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
