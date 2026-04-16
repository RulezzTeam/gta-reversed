# Function: `FUN_0080a350`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80a350` |
| **Signature** | `undefined FUN_0080a350(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x80a350\n0x80a357"]
    BB1["Block 1\n0x80a359\n0x80a35f"]
    BB2["Block 2\n0x80a361\n0x80a367"]
    BB3["Block 3\n0x80a369\n0x80a36b"]
    BB4["Block 4\n0x80a36d\n0x80a36d"]
    BB5["Block 5\n0x80a36f\n0x80a372"]
    BB6["Block 6\n0x80a374\n0x80a377"]
    BB7["Block 7\n0x80a379\n0x80a379"]
    BB8["Block 8\n0x80a37c\n0x80a37e"]
    BB9["Block 9\n0x80a38e\n0x80a397"]
    BB10["Block 10\n0x80a380\n0x80a384"]
    BB11["Block 11\n0x80a386\n0x80a388"]
    BB12["Block 12\n0x80a38a\n0x80a38d"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80a350 | 0x80a357 | 0 | 2 |
| 1 | 0x80a359 | 0x80a35f | 1 | 2 |
| 2 | 0x80a361 | 0x80a367 | 2 | 2 |
| 3 | 0x80a369 | 0x80a36b | 1 | 2 |
| 4 | 0x80a36d | 0x80a36d | 1 | 1 |
| 5 | 0x80a36f | 0x80a372 | 3 | 2 |
| 6 | 0x80a374 | 0x80a377 | 1 | 2 |
| 7 | 0x80a379 | 0x80a379 | 1 | 1 |
| 8 | 0x80a37c | 0x80a37e | 3 | 2 |
| 9 | 0x80a38e | 0x80a397 | 1 | 0 |
| 10 | 0x80a380 | 0x80a384 | 1 | 2 |
| 11 | 0x80a386 | 0x80a388 | 1 | 2 |
| 12 | 0x80a38a | 0x80a38d | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `cVar2` | local | 3 |
| `param_1` | param | 3 |
| `param_2` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char * |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x80a2f2` | FUN_0080a240 | — | DATA | No | Yes |
