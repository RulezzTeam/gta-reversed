# Function: `FUN_004b9be0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b9be0` |
| **Signature** | `undefined FUN_004b9be0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4b9be0\n0x4b9c0f"]
    BB1["Block 1\n0x4b9c11\n0x4b9c13"]
    BB2["Block 2\n0x4b9c6d\n0x4b9c7f"]
    BB3["Block 3\n0x4b9c15\n0x4b9c1e"]
    BB4["Block 4\n0x4b9c20\n0x4b9c23"]
    BB5["Block 5\n0x4b9c6d\n0x4b9c7f"]
    BB6["Block 6\n0x4b9c25\n0x4b9c35"]
    BB7["Block 7\n0x4b9c37\n0x4b9c4f"]
    BB8["Block 8\n0x4b9c5f\n0x4b9c7f"]
    BB9["Block 9\n0x4b9c51\n0x4b9c7f"]
    BB10["Block 10\n0x4b9c66\n0x4b9c7f"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b9be0 | 0x4b9c0f | 0 | 2 |
| 1 | 0x4b9c11 | 0x4b9c13 | 1 | 2 |
| 2 | 0x4b9c6d | 0x4b9c7f | 1 | 0 |
| 3 | 0x4b9c15 | 0x4b9c1e | 2 | 2 |
| 4 | 0x4b9c20 | 0x4b9c23 | 1 | 2 |
| 5 | 0x4b9c6d | 0x4b9c7f | 1 | 0 |
| 6 | 0x4b9c25 | 0x4b9c35 | 1 | 2 |
| 7 | 0x4b9c37 | 0x4b9c4f | 1 | 2 |
| 8 | 0x4b9c5f | 0x4b9c7f | 1 | 0 |
| 9 | 0x4b9c51 | 0x4b9c7f | 1 | 0 |
| 10 | 0x4b9c66 | 0x4b9c7f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 1 |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar4` | local | 4 |
| `iVar6` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 6 |
| `pvStack_c` | local | 7 |
| `uStack_4` | local | 7 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5ee190, 8) |
| call_arg | callee: (ram, 0x5ebb00, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x6321f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004b9be0["FUN_004b9be0"]
    FUN_004c3876_caller["FUN_004c3876"]
    FUN_004c3876_caller --> FUN_004b9be0
    None_callee[""]
    FUN_004b9be0 --->|"indirect"| None_callee
    FUN_005ee190_callee["FUN_005ee190"]
    FUN_004b9be0 -->|"call"| FUN_005ee190_callee
    FUN_005ebb00_callee["FUN_005ebb00"]
    FUN_004b9be0 -->|"call"| FUN_005ebb00_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004b9be0 -->|"call"| FUN_0061a5a0_callee
    FUN_006321f0_callee["FUN_006321f0"]
    FUN_004b9be0 -->|"call"| FUN_006321f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c3876` | `—` | `0x4c3876` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b9c09` | Yes | No |  |
| `FUN_005ee190` | `—` | `0x5ee190` | `0x4b9c27` | No | No |  |
| `FUN_005ebb00` | `—` | `0x5ebb00` | `0x4b9c2e` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4b9c39` | No | No |  |
| `FUN_006321f0` | `—` | `0x6321f0` | `0x4b9c55` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c3a15` | FUN_004c3876 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_004b9be0 | — | READ | Yes | Yes |
