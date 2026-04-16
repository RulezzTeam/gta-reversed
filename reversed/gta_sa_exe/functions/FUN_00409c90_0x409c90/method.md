# Function: `FUN_00409c90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x409c90` |
| **Signature** | `undefined FUN_00409c90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x409c90\n0x409c95"]
    BB1["Block 1\n0x409ca0\n0x409cc1"]
    BB2["Block 2\n0x409cc3\n0x409cca"]
    BB3["Block 3\n0x409cdf\n0x409ce2"]
    BB4["Block 4\n0x409ce4\n0x409cea"]
    BB5["Block 5\n0x409ccc\n0x409cd0"]
    BB6["Block 6\n0x409cd2\n0x409cdd"]
    BB7["Block 7\n0x409ced\n0x409cf3"]
    BB8["Block 8\n0x409d08\n0x409d09"]
    BB9["Block 9\n0x409cf5\n0x409d06"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x409c90 | 0x409c95 | 0 | 1 |
| 1 | 0x409ca0 | 0x409cc1 | 2 | 2 |
| 2 | 0x409cc3 | 0x409cca | 1 | 2 |
| 3 | 0x409cdf | 0x409ce2 | 1 | 2 |
| 4 | 0x409ce4 | 0x409cea | 1 | 1 |
| 5 | 0x409ccc | 0x409cd0 | 1 | 2 |
| 6 | 0x409cd2 | 0x409cdd | 1 | 1 |
| 7 | 0x409ced | 0x409cf3 | 5 | 2 |
| 8 | 0x409d08 | 0x409d09 | 1 | 0 |
| 9 | 0x409cf5 | 0x409d06 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x407480, 8) |
| call_arg | callee: (ram, 0x4089a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00409c90["FUN_00409c90"]
    FUN_0040b490_caller["FUN_0040b490"]
    FUN_0040b490_caller --> FUN_00409c90
    FUN_0156bfb0_caller["FUN_0156bfb0"]
    FUN_0156bfb0_caller --> FUN_00409c90
    FUN_0059f660_caller["FUN_0059f660"]
    FUN_0059f660_caller --> FUN_00409c90
    FUN_0156d000_caller["FUN_0156d000"]
    FUN_0156d000_caller --> FUN_00409c90
    FUN_005afd60_caller["FUN_005afd60"]
    FUN_005afd60_caller --> FUN_00409c90
    FUN_004d5ed0_caller["FUN_004d5ed0"]
    FUN_004d5ed0_caller --> FUN_00409c90
    FUN_0048b570_caller["FUN_0048b570"]
    FUN_0048b570_caller --> FUN_00409c90
    FUN_005e8627_caller["FUN_005e8627"]
    FUN_005e8627_caller --> FUN_00409c90
    FUN_004700e0_caller["FUN_004700e0"]
    FUN_004700e0_caller --> FUN_00409c90
    thunk_FUN_015674c0_callee["thunk_FUN_015674c0"]
    FUN_00409c90 -->|"call"| thunk_FUN_015674c0_callee
    FUN_004089a0_callee["FUN_004089a0"]
    FUN_00409c90 -->|"call"| FUN_004089a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040b490` | `—` | `0x40b490` |
| `FUN_0156bfb0` | `—` | `0x156bfb0` |
| `FUN_0059f660` | `—` | `0x59f660` |
| `FUN_0156d000` | `—` | `0x156d000` |
| `FUN_005afd60` | `—` | `0x5afd60` |
| `FUN_004d5ed0` | `—` | `0x4d5ed0` |
| `FUN_0048b570` | `—` | `0x48b570` |
| `FUN_005e8627` | `—` | `0x5e8627` |
| `FUN_004700e0` | `—` | `0x4700e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_015674c0` | `—` | `0x407480` | `0x409cd8` | No | Yes | FUN_015674c0 |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x409ce5` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59f6b2` | FUN_0059f660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e867b` | FUN_005e8627 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156d02b` | FUN_0156d000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5ed7` | FUN_004d5ed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b00e2` | FUN_005afd60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b00f6` | FUN_005afd60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156bfe9` | FUN_0156bfb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4986ad` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4986cd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b57d` | FUN_0048b570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f070` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4700ed` | FUN_004700e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b49d` | FUN_0040b490 | — | UNCONDITIONAL_CALL | Yes | Yes |
