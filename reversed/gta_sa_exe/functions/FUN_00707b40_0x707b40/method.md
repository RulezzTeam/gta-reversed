# Function: `FUN_00707b40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x707b40` |
| **Signature** | `undefined FUN_00707b40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x707b40\n0x707b60"]
    BB1["Block 1\n0x707b6d\n0x707b76"]
    BB2["Block 2\n0x707b62\n0x707b6b"]
    BB3["Block 3\n0x707b78\n0x707ba7"]
    BB4["Block 4\n0x707bad\n0x707bc2"]
    BB5["Block 5\n0x707bc4\n0x707bc9"]
    BB6["Block 6\n0x707bd0\n0x707bd0"]
    BB7["Block 7\n0x707bcb\n0x707bce"]
    BB8["Block 8\n0x707bd3\n0x707be5"]
    BB9["Block 9\n0x707c8c\n0x707c91"]
    BB10["Block 10\n0x707beb\n0x707c06"]
    BB11["Block 11\n0x707c11\n0x707c2c"]
    BB12["Block 12\n0x707c31\n0x707c89"]
    BB13["Block 13\n0x707c8c\n0x707c91"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x707b40 | 0x707b60 | 0 | 2 |
| 1 | 0x707b6d | 0x707b76 | 1 | 1 |
| 2 | 0x707b62 | 0x707b6b | 1 | 1 |
| 3 | 0x707b78 | 0x707ba7 | 2 | 2 |
| 4 | 0x707bad | 0x707bc2 | 1 | 2 |
| 5 | 0x707bc4 | 0x707bc9 | 1 | 2 |
| 6 | 0x707bd0 | 0x707bd0 | 1 | 1 |
| 7 | 0x707bcb | 0x707bce | 1 | 1 |
| 8 | 0x707bd3 | 0x707be5 | 2 | 2 |
| 9 | 0x707c8c | 0x707c91 | 1 | 0 |
| 10 | 0x707beb | 0x707c06 | 2 | 2 |
| 11 | 0x707c11 | 0x707c2c | 1 | 1 |
| 12 | 0x707c31 | 0x707c89 | 2 | 1 |
| 13 | 0x707c8c | 0x707c91 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `fStack_8` | local | 9 |
| `fStack_c` | local | 9 |
| `fVar1` | local | 1 |
| `iVar4` | local | 1 |
| `iVar5` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `pfVar3` | local | 3 |
| `uVar6` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | float |
| parameter | param_7 | undefined4 |
| parameter | param_3 | float |
| parameter | param_4 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_6 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e4280, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x420d40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x707390, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00707b40["FUN_00707b40"]
    FUN_005e65a0_caller["FUN_005e65a0"]
    FUN_005e65a0_caller --> FUN_00707b40
    FUN_005e4280_callee["FUN_005e4280"]
    FUN_00707b40 -->|"call"| FUN_005e4280_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00707b40 -->|"call"| FUN_0056e210_callee
    FUN_00420d40_callee["FUN_00420d40"]
    FUN_00707b40 -->|"call"| FUN_00420d40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00707b40 -->|"call"| FUN_00821b40_callee
    FUN_00707390_callee["FUN_00707390"]
    FUN_00707b40 -->|"call"| FUN_00707390_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005e65a0` | `—` | `0x5e65a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e4280` | `—` | `0x5e4280` | `0x707b54` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x707baf` | No | No |  |
| `FUN_00420d40` | `—` | `0x420d40` | `0x707bde` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x707c2c` | No | No |  |
| `FUN_00707390` | `—` | `0x707390` | `0x707c84` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e6900` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1f81` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
