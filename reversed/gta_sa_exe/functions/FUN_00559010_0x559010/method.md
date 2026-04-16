# Function: `FUN_00559010`

| Property | Value |
| -------- | ----- |
| **Address** | `0x559010` |
| **Signature** | `undefined FUN_00559010(void)` |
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
    BB0["Block 0\n0x559010\n0x559022"]
    BB1["Block 1\n0x559027\n0x55902c"]
    BB2["Block 2\n0x55902e\n0x559030"]
    BB3["Block 3\n0x559033\n0x559037"]
    BB4["Block 4\n0x559039\n0x55903b"]
    BB5["Block 5\n0x55903e\n0x559043"]
    BB6["Block 6\n0x559045\n0x559047"]
    BB7["Block 7\n0x559049\n0x55904e"]
    BB8["Block 8\n0x559050\n0x559052"]
    BB9["Block 9\n0x559055\n0x55905a"]
    BB10["Block 10\n0x55905c\n0x55905e"]
    BB11["Block 11\n0x559061\n0x559066"]
    BB12["Block 12\n0x559068\n0x55906a"]
    BB13["Block 13\n0x55906d\n0x559079"]
    BB14["Block 14\n0x55907b\n0x55907d"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x559010 | 0x559022 | 0 | 1 |
| 1 | 0x559027 | 0x55902c | 2 | 2 |
| 2 | 0x55902e | 0x559030 | 1 | 1 |
| 3 | 0x559033 | 0x559037 | 2 | 2 |
| 4 | 0x559039 | 0x55903b | 1 | 1 |
| 5 | 0x55903e | 0x559043 | 2 | 2 |
| 6 | 0x559045 | 0x559047 | 1 | 1 |
| 7 | 0x559049 | 0x55904e | 2 | 2 |
| 8 | 0x559050 | 0x559052 | 1 | 1 |
| 9 | 0x559055 | 0x55905a | 2 | 2 |
| 10 | 0x55905c | 0x55905e | 1 | 1 |
| 11 | 0x559061 | 0x559066 | 2 | 2 |
| 12 | 0x559068 | 0x55906a | 1 | 1 |
| 13 | 0x55906d | 0x559079 | 2 | 2 |
| 14 | 0x55907b | 0x55907d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 15 |
| `iVar3` | local | 20 |
| `iVar4` | local | 3 |
| `piVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00559010["FUN_00559010"]
    FUN_0055a785_caller["FUN_0055a785"]
    FUN_0055a785_caller --> FUN_00559010
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0055a785` | `—` | `0x55a785` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55b3a3` | FUN_0055a785 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb78e5c` | — | FUN_00559010 | — | READ | Yes | Yes |
