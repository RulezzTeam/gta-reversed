# Function: `FUN_011628ae`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11628ae` |
| **Signature** | `undefined FUN_011628ae(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x11628ae\n0x11628ae"]
    BB1["Block 1\n0x11628b3\n0x116293a"]
    BB2["Block 2\n0x11629ee\n0x1162a09"]
    BB3["Block 3\n0x1162a53\n0x1162a6c"]
    BB4["Block 4\n0x1162a0b\n0x1162a0e"]
    BB5["Block 5\n0x1162a6e\n0x1162a7f"]
    BB6["Block 6\n0x1162a10\n0x1162a16"]
    BB7["Block 7\n0x1162a84\n0x1162a93"]
    BB8["Block 8\n0x1162acf\n0x1162af3"]
    BB9["Block 9\n0x1162af5\n0x1162afa"]
    BB10["Block 10\n0x1162a95\n0x1162a9d"]
    BB11["Block 11\n0x1162a18\n0x1162a43"]
    BB12["Block 12\n0x1162a4c\n0x1162a51"]
    BB13["Block 13\n0x1162aa2\n0x1162ace"]
    BB14["Block 14\n0x1162a45\n0x1162a4b"]
    BB15["Block 15\n0x1162940\n0x1162962"]
    BB16["Block 16\n0x1162962\n0x1162962"]
    BB17["Block 17\n0x1162965\n0x11629ed"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB15
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB13
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB1
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB11
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"fallthrough"| BB13
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11628ae | 0x11628ae | 0 | 1 |
| 1 | 0x11628b3 | 0x116293a | 2 | 2 |
| 2 | 0x11629ee | 0x1162a09 | 1 | 2 |
| 3 | 0x1162a53 | 0x1162a6c | 1 | 1 |
| 4 | 0x1162a0b | 0x1162a0e | 1 | 2 |
| 5 | 0x1162a6e | 0x1162a7f | 1 | 1 |
| 6 | 0x1162a10 | 0x1162a16 | 1 | 2 |
| 7 | 0x1162a84 | 0x1162a93 | 1 | 2 |
| 8 | 0x1162acf | 0x1162af3 | 1 | 2 |
| 9 | 0x1162af5 | 0x1162afa | 1 | 1 |
| 10 | 0x1162a95 | 0x1162a9d | 2 | 1 |
| 11 | 0x1162a18 | 0x1162a43 | 1 | 2 |
| 12 | 0x1162a4c | 0x1162a51 | 1 | 1 |
| 13 | 0x1162aa2 | 0x1162ace | 4 | 0 |
| 14 | 0x1162a45 | 0x1162a4b | 1 | 0 |
| 15 | 0x1162940 | 0x1162962 | 1 | 2 |
| 16 | 0x1162962 | 0x1162962 | 1 | 1 |
| 17 | 0x1162965 | 0x11629ed | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `dStack_c` | local | 6 |
| `dVar10` | local | 1 |
| `dVar11` | local | 2 |
| `dVar7` | local | 2 |
| `dVar8` | local | 2 |
| `dVar9` | local | 1 |
| `iVar4` | local | 4 |
| `iVar5` | local | 3 |
| `in_XMM0` | local | 3 |
| `param_1` | param | 2 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |
| `uVar6` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | double |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| call_arg | callee: (ram, 0x11648a9, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_011628ae["FUN_011628ae"]
    FUN_01162890_caller["FUN_01162890"]
    FUN_01162890_caller --> FUN_011628ae
    ___libm_error_support_callee["___libm_error_support"]
    FUN_011628ae -->|"call"| ___libm_error_support_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01162890` | `—` | `0x1162890` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `___libm_error_support` | `—` | `0x11648a9` | `0x1162ac2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11628a1` | FUN_01162890 | — | UNCONDITIONAL_CALL | Yes | Yes |
