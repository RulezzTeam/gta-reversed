# Function: `thunk_FUN_0156ced0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43d350` |
| **Signature** | `undefined thunk_FUN_0156ced0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156ced0` @ `0x156ced0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x43d350\n0x156ceda"]
    BB1["Block 1\n0x156cedc\n0x156cee0"]
    BB2["Block 2\n0x156cee2\n0x156ceeb"]
    BB3["Block 3\n0x156ceed\n0x156cef7"]
    BB4["Block 4\n0x156cef9\n0x156ceff"]
    BB5["Block 5\n0x156cf01\n0x156cf07"]
    BB6["Block 6\n0x156cf09\n0x156cf0f"]
    BB7["Block 7\n0x156cf11\n0x156cf14"]
    BB8["Block 8\n0x156cf16\n0x156cf1d"]
    BB9["Block 9\n0x156cf22\n0x156cf24"]
    BB10["Block 10\n0x156cf1f\n0x156cf21"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB10
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43d350 | 0x156ceda | 0 | 2 |
| 1 | 0x156cedc | 0x156cee0 | 1 | 2 |
| 2 | 0x156cee2 | 0x156ceeb | 2 | 2 |
| 3 | 0x156ceed | 0x156cef7 | 1 | 2 |
| 4 | 0x156cef9 | 0x156ceff | 1 | 2 |
| 5 | 0x156cf01 | 0x156cf07 | 1 | 2 |
| 6 | 0x156cf09 | 0x156cf0f | 1 | 2 |
| 7 | 0x156cf11 | 0x156cf14 | 1 | 2 |
| 8 | 0x156cf16 | 0x156cf1d | 1 | 2 |
| 9 | 0x156cf22 | 0x156cf24 | 6 | 0 |
| 10 | 0x156cf1f | 0x156cf21 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156ced0["thunk_FUN_0156ced0"]
    FUN_0073e240_caller["FUN_0073e240"]
    FUN_0073e240_caller --> thunk_FUN_0156ced0
    FUN_0043df20_caller["FUN_0043df20"]
    FUN_0043df20_caller --> thunk_FUN_0156ced0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0073e240` | `—` | `0x73e240` |
| `FUN_0043df20` | `—` | `0x43df20` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43df26` | FUN_0043df20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e448` | FUN_0073e240 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156ced0` | FUN_0156ced0 | thunk_FUN_0156ced0 | — | UNCONDITIONAL_JUMP | No | Yes |
