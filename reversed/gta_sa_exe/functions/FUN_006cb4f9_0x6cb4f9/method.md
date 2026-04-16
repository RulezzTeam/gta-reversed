# Function: `FUN_006cb4f9`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6cb4f9` |
| **Signature** | `undefined FUN_006cb4f9(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x6cb4f9\n0x6cb4f9"]
    BB1["Block 1\n0x6cb4ff\n0x6cb527"]
    BB2["Block 2\n0x6cb52d\n0x6cb581"]
    BB3["Block 3\n0x6cb587\n0x6cb5ca"]
    BB4["Block 4\n0x6cb583\n0x6cb585"]
    BB5["Block 5\n0x6cb5cc\n0x6cb5e1"]
    BB6["Block 6\n0x6cb5e3\n0x6cb5e3"]
    BB7["Block 7\n0x6cb5ea\n0x6cb611"]
    BB8["Block 8\n0x6cb613\n0x6cb626"]
    BB9["Block 9\n0x6cb628\n0x6cb638"]
    BB10["Block 10\n0x6cb665\n0x6cb68b"]
    BB11["Block 11\n0x6cb63a\n0x6cb660"]
    BB12["Block 12\n0x6cb68d\n0x6cb6b8"]
    BB13["Block 13\n0x6cb6ba\n0x6cb6ce"]
    BB14["Block 14\n0x6cb6d0\n0x6cb6e4"]
    BB15["Block 15\n0x6cb6e6\n0x6cb6f0"]
    BB16["Block 16\n0x6cb6f2\n0x6cb6f2"]
    BB17["Block 17\n0x6cb6fc\n0x6cb70d"]
    BB18["Block 18\n0x6cb713\n0x6cb76d"]
    BB19["Block 19\n0x6cb76f\n0x6cb7a8"]
    BB20["Block 20\n0x6cb7ad\n0x6cb7b4"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB17
    BB11 -->|"fallthrough"| BB17
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6cb4f9 | 0x6cb4f9 | 0 | 2 |
| 1 | 0x6cb4ff | 0x6cb527 | 1 | 2 |
| 2 | 0x6cb52d | 0x6cb581 | 1 | 2 |
| 3 | 0x6cb587 | 0x6cb5ca | 1 | 1 |
| 4 | 0x6cb583 | 0x6cb585 | 1 | 1 |
| 5 | 0x6cb5cc | 0x6cb5e1 | 2 | 2 |
| 6 | 0x6cb5e3 | 0x6cb5e3 | 1 | 1 |
| 7 | 0x6cb5ea | 0x6cb611 | 4 | 2 |
| 8 | 0x6cb613 | 0x6cb626 | 1 | 2 |
| 9 | 0x6cb628 | 0x6cb638 | 1 | 2 |
| 10 | 0x6cb665 | 0x6cb68b | 1 | 1 |
| 11 | 0x6cb63a | 0x6cb660 | 1 | 1 |
| 12 | 0x6cb68d | 0x6cb6b8 | 2 | 2 |
| 13 | 0x6cb6ba | 0x6cb6ce | 1 | 2 |
| 14 | 0x6cb6d0 | 0x6cb6e4 | 1 | 2 |
| 15 | 0x6cb6e6 | 0x6cb6f0 | 1 | 1 |
| 16 | 0x6cb6f2 | 0x6cb6f2 | 3 | 1 |
| 17 | 0x6cb6fc | 0x6cb70d | 4 | 2 |
| 18 | 0x6cb713 | 0x6cb76d | 1 | 2 |
| 19 | 0x6cb76f | 0x6cb7a8 | 1 | 0 |
| 20 | 0x6cb7ad | 0x6cb7b4 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 2 |
| `iVar4` | local | 1 |
| `in_ZF` | local | 1 |
| `in_stack_00000010` | local | 1 |
| `sVar2` | local | 8 |
| `uVar3` | local | 3 |
| `unaff_EBP` | local | 1 |
| `unaff_EBX` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fc10, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fc10, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fc10, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x540080, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x540080, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x540080, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x540080, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x5403f0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_006cb4f9["FUN_006cb4f9"]
    FUN_00406af1_caller["FUN_00406af1"]
    FUN_00406af1_caller --> FUN_006cb4f9
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_006cb4f9 -->|"call"| FUN_0053fb70_callee
    FUN_0053fc10_callee["FUN_0053fc10"]
    FUN_006cb4f9 -->|"call"| FUN_0053fc10_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_006cb4f9 -->|"call"| FUN_0053fb70_callee
    FUN_0053fc10_callee["FUN_0053fc10"]
    FUN_006cb4f9 -->|"call"| FUN_0053fc10_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006cb4f9 -->|"call"| FUN_00821b40_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_006cb4f9 -->|"call"| FUN_0053fb70_callee
    FUN_0053fc10_callee["FUN_0053fc10"]
    FUN_006cb4f9 -->|"call"| FUN_0053fc10_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006cb4f9 -->|"call"| FUN_00821b40_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_006cb4f9 -->|"call"| FUN_0053fb70_callee
    FUN_00540080_callee["FUN_00540080"]
    FUN_006cb4f9 -->|"call"| FUN_00540080_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_006cb4f9 -->|"call"| FUN_0053fb70_callee
    FUN_00540080_callee["FUN_00540080"]
    FUN_006cb4f9 -->|"call"| FUN_00540080_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_006cb4f9 -->|"call"| FUN_0053fb70_callee
    FUN_00540080_callee["FUN_00540080"]
    FUN_006cb4f9 -->|"call"| FUN_00540080_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_006cb4f9 -->|"call"| FUN_0053fb70_callee
    FUN_00540080_callee["FUN_00540080"]
    FUN_006cb4f9 -->|"call"| FUN_00540080_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_006cb4f9 -->|"call"| FUN_0053fb70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00406af1` | `—` | `0x406af1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x6cb500` | No | No |  |
| `FUN_0053fc10` | `—` | `0x53fc10` | `0x6cb50a` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x6cb546` | No | No |  |
| `FUN_0053fc10` | `—` | `0x53fc10` | `0x6cb550` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6cb570` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x6cb591` | No | No |  |
| `FUN_0053fc10` | `—` | `0x53fc10` | `0x6cb59b` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6cb5bb` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x6cb614` | No | No |  |
| `FUN_00540080` | `—` | `0x540080` | `0x6cb61e` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x6cb63a` | No | No |  |
| `FUN_00540080` | `—` | `0x540080` | `0x6cb644` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x6cb665` | No | No |  |
| `FUN_00540080` | `—` | `0x540080` | `0x6cb66f` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x6cb6bb` | No | No |  |
| `FUN_00540080` | `—` | `0x540080` | `0x6cb6c5` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x6cb6d1` | No | No |  |
| `FUN_005403f0` | `—` | `0x5403f0` | `0x6cb6db` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x6cb6fd` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x6cb733` | No | No |  |
| `FUN_0060c1e0` | `—` | `0x60c1e0` | `0x6cb73d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x406af7` | FUN_00406af1 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x6cb5ea` | FUN_006cb4f9 | FUN_006cb4f9 | — | CONDITIONAL_JUMP | No | Yes |
