# Function: `FUN_0073b380`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73b380` |
| **Signature** | `undefined FUN_0073b380(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x73b380\n0x73b386"]
    BB1["Block 1\n0x73b38c\n0x73b392"]
    BB2["Block 2\n0x73b398\n0x73b39f"]
    BB3["Block 3\n0x73b3a1\n0x73b3a8"]
    BB4["Block 4\n0x73b3aa\n0x73b3ac"]
    BB5["Block 5\n0x73b3ae\n0x73b3b6"]
    BB6["Block 6\n0x73b3b8\n0x73b3bf"]
    BB7["Block 7\n0x73b3c1\n0x73b3c9"]
    BB8["Block 8\n0x73b3cb\n0x73b3d2"]
    BB9["Block 9\n0x73b3d4\n0x73b3db"]
    BB10["Block 10\n0x73b3dd\n0x73b3e6"]
    BB11["Block 11\n0x73b3e8\n0x73b3ef"]
    BB12["Block 12\n0x73b3f1\n0x73b409"]
    BB13["Block 13\n0x73b412\n0x73b416"]
    BB14["Block 14\n0x73b41f\n0x73b425"]
    BB15["Block 15\n0x73b418\n0x73b41e"]
    BB16["Block 16\n0x73b40b\n0x73b411"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB15
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB15
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB15
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB16
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73b380 | 0x73b386 | 0 | 2 |
| 1 | 0x73b38c | 0x73b392 | 1 | 2 |
| 2 | 0x73b398 | 0x73b39f | 1 | 2 |
| 3 | 0x73b3a1 | 0x73b3a8 | 1 | 2 |
| 4 | 0x73b3aa | 0x73b3ac | 2 | 2 |
| 5 | 0x73b3ae | 0x73b3b6 | 1 | 2 |
| 6 | 0x73b3b8 | 0x73b3bf | 1 | 2 |
| 7 | 0x73b3c1 | 0x73b3c9 | 2 | 2 |
| 8 | 0x73b3cb | 0x73b3d2 | 1 | 2 |
| 9 | 0x73b3d4 | 0x73b3db | 1 | 2 |
| 10 | 0x73b3dd | 0x73b3e6 | 4 | 2 |
| 11 | 0x73b3e8 | 0x73b3ef | 1 | 2 |
| 12 | 0x73b3f1 | 0x73b409 | 1 | 2 |
| 13 | 0x73b412 | 0x73b416 | 1 | 2 |
| 14 | 0x73b41f | 0x73b425 | 5 | 0 |
| 15 | 0x73b418 | 0x73b41e | 4 | 0 |
| 16 | 0x73b40b | 0x73b411 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 1 |
| `cVar3` | local | 1 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_0073b380["FUN_0073b380"]
    FUN_0060e537_caller["FUN_0060e537"]
    FUN_0060e537_caller --> FUN_0073b380
    FUN_0073fb10_caller["FUN_0073fb10"]
    FUN_0073fb10_caller --> FUN_0073b380
    FUN_00741c00_caller["FUN_00741c00"]
    FUN_00741c00_caller --> FUN_0073b380
    FUN_0060c0c0_caller["FUN_0060c0c0"]
    FUN_0060c0c0_caller --> FUN_0073b380
    FUN_0060dc50_caller["FUN_0060dc50"]
    FUN_0060dc50_caller --> FUN_0073b380
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0073b380 -->|"call"| FUN_005df8f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0060e537` | `—` | `0x60e537` |
| `FUN_0073fb10` | `—` | `0x73fb10` |
| `FUN_00741c00` | `—` | `0x741c00` |
| `FUN_0060c0c0` | `—` | `0x60c0c0` |
| `FUN_0060dc50` | `—` | `0x60dc50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x73b3e8` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73ff11` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x740766` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x741df6` | FUN_00741c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c0e2` | FUN_0060c0c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60dcf7` | FUN_0060dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60e2c8` | FUN_0060dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60e73e` | FUN_0060e537 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60e81f` | FUN_0060e537 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60e906` | FUN_0060e537 | — | UNCONDITIONAL_CALL | Yes | Yes |
