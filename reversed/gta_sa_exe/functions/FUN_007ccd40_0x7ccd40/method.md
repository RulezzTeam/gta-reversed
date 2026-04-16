# Function: `FUN_007ccd40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ccd40` |
| **Signature** | `undefined FUN_007ccd40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x7ccd40\n0x7ccd4d"]
    BB1["Block 1\n0x7ccdb8\n0x7ccddf"]
    BB2["Block 2\n0x7ccd4f\n0x7ccd57"]
    BB3["Block 3\n0x7ccd59\n0x7ccd5b"]
    BB4["Block 4\n0x7ccd60\n0x7ccd62"]
    BB5["Block 5\n0x7ccd90\n0x7ccdb7"]
    BB6["Block 6\n0x7ccd64\n0x7ccd6a"]
    BB7["Block 7\n0x7ccd6c\n0x7ccd7d"]
    BB8["Block 8\n0x7ccd7e\n0x7ccd7e"]
    BB9["Block 9\n0x7ccd80\n0x7ccd8f"]
    BB10["Block 10\n0x7ccd7e\n0x7ccd7e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB4
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ccd40 | 0x7ccd4d | 0 | 2 |
| 1 | 0x7ccdb8 | 0x7ccddf | 1 | 0 |
| 2 | 0x7ccd4f | 0x7ccd57 | 1 | 2 |
| 3 | 0x7ccd59 | 0x7ccd5b | 1 | 1 |
| 4 | 0x7ccd60 | 0x7ccd62 | 2 | 2 |
| 5 | 0x7ccd90 | 0x7ccdb7 | 1 | 0 |
| 6 | 0x7ccd64 | 0x7ccd6a | 1 | 2 |
| 7 | 0x7ccd6c | 0x7ccd7d | 2 | 1 |
| 8 | 0x7ccd7e | 0x7ccd7e | 2 | 2 |
| 9 | 0x7ccd80 | 0x7ccd8f | 1 | 0 |
| 10 | 0x7ccd7e | 0x7ccd7e | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 6 |
| `param_1` | param | 4 |
| `piVar2` | local | 6 |
| `uStack_4` | local | 4 |
| `uStack_8` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007ccd40["FUN_007ccd40"]
    FUN_004d6150_caller["FUN_004d6150"]
    FUN_004d6150_caller --> FUN_007ccd40
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007ccd40 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_007ccd40 -->|"call"| FUN_00808820_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007ccd40 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_007ccd40 -->|"call"| FUN_00808820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d6150` | `—` | `0x4d6150` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7ccd9a` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7ccda8` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7ccdc2` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7ccdd0` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d61e5` | FUN_004d6150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c470d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cb9f6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cba00` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc97900` | — | FUN_007ccd40 | — | READ | Yes | Yes |
