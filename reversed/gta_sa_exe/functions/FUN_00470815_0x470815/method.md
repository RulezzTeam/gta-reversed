# Function: `FUN_00470815`

| Property | Value |
| -------- | ----- |
| **Address** | `0x470815` |
| **Signature** | `undefined FUN_00470815(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x470815\n0x470818"]
    BB1["Block 1\n0x470820\n0x47082b"]
    BB2["Block 2\n0x470838\n0x470839"]
    BB3["Block 3\n0x47082d\n0x470832"]
    BB4["Block 4\n0x470834\n0x470839"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x470815 | 0x470818 | 0 | 1 |
| 1 | 0x470820 | 0x47082b | 2 | 2 |
| 2 | 0x470838 | 0x470839 | 1 | 0 |
| 3 | 0x47082d | 0x470832 | 1 | 2 |
| 4 | 0x470834 | 0x470839 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_DX` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00470815["FUN_00470815"]
    FUN_00401f5f_caller["FUN_00401f5f"]
    FUN_00401f5f_caller --> FUN_00470815
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401f5f` | `—` | `0x401f5f` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401f64` | FUN_00401f5f | — | UNCONDITIONAL_CALL | Yes | Yes |
