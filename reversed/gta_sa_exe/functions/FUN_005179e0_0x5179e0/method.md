# Function: `FUN_005179e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5179e0` |
| **Signature** | `undefined FUN_005179e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x5179e0\n0x5179f3"]
    BB1["Block 1\n0x5179f5\n0x5179f5"]
    BB2["Block 2\n0x5179fb\n0x517a14"]
    BB3["Block 3\n0x517a16\n0x517a29"]
    BB4["Block 4\n0x517a2d\n0x517b18"]
    BB5["Block 5\n0x517b24\n0x517b2f"]
    BB6["Block 6\n0x517b31\n0x517b31"]
    BB7["Block 7\n0x517b1a\n0x517b22"]
    BB8["Block 8\n0x517b37\n0x517b4c"]
    BB9["Block 9\n0x517b58\n0x517b63"]
    BB10["Block 10\n0x517b65\n0x517b65"]
    BB11["Block 11\n0x517b4e\n0x517b56"]
    BB12["Block 12\n0x517b6b\n0x517b85"]
    BB13["Block 13\n0x517b87\n0x517b87"]
    BB14["Block 14\n0x517b8f\n0x517bde"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5179e0 | 0x5179f3 | 0 | 2 |
| 1 | 0x5179f5 | 0x5179f5 | 1 | 1 |
| 2 | 0x5179fb | 0x517a14 | 2 | 2 |
| 3 | 0x517a16 | 0x517a29 | 1 | 1 |
| 4 | 0x517a2d | 0x517b18 | 2 | 2 |
| 5 | 0x517b24 | 0x517b2f | 1 | 2 |
| 6 | 0x517b31 | 0x517b31 | 1 | 1 |
| 7 | 0x517b1a | 0x517b22 | 1 | 1 |
| 8 | 0x517b37 | 0x517b4c | 3 | 2 |
| 9 | 0x517b58 | 0x517b63 | 1 | 2 |
| 10 | 0x517b65 | 0x517b65 | 1 | 1 |
| 11 | 0x517b4e | 0x517b56 | 1 | 1 |
| 12 | 0x517b6b | 0x517b85 | 3 | 2 |
| 13 | 0x517b87 | 0x517b87 | 1 | 1 |
| 14 | 0x517b8f | 0x517bde | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_34` | local | 3 |
| `fStack_4` | local | 8 |
| `fStack_8` | local | 8 |
| `fStack_c` | local | 8 |
| `fVar1` | local | 2 |
| `fVar10` | local | 3 |
| `fVar11` | local | 7 |
| `fVar12` | local | 4 |
| `fVar13` | local | 2 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `fVar8` | local | 1 |
| `fVar9` | local | 1 |
| `iVar4` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_2 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x50eae0, 8) |
| call_arg | callee: (ram, 0x53cc70, 8) |
| call_arg | callee: (ram, 0x53cc70, 8) |
| call_arg | callee: (ram, 0x53cc70, 8) |
| call_arg | callee: (ram, 0x53cc70, 8) |
| call_arg | callee: (const, 0x69, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_005179e0["FUN_005179e0"]
    FUN_0051d3e0_caller["FUN_0051d3e0"]
    FUN_0051d3e0_caller --> FUN_005179e0
    FUN_0050eae0_callee["FUN_0050eae0"]
    FUN_005179e0 -->|"call"| FUN_0050eae0_callee
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_005179e0 -->|"call"| FUN_0053cc70_callee
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_005179e0 -->|"call"| FUN_0053cc70_callee
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_005179e0 -->|"call"| FUN_0053cc70_callee
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_005179e0 -->|"call"| FUN_0053cc70_callee
    None_callee[""]
    FUN_005179e0 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0051d3e0` | `—` | `0x51d3e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0050eae0` | `—` | `0x50eae0` | `0x517a09` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x517a8e` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x517abd` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x517ad0` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x517aff` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x517bad` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x51d43c` | FUN_0051d3e0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb7cb84` | — | FUN_005179e0 | — | READ | Yes | Yes |
