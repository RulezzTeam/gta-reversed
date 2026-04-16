# Function: `FUN_00507c30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x507c30` |
| **Signature** | `undefined FUN_00507c30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x507c30\n0x507cad"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x507c30 | 0x507cad | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f0000, 8) |
| call_arg | callee: (ram, 0x4da320, 8) |
| call_arg | callee: (ram, 0x4dd4a0, 8) |
| call_arg | callee: (ram, 0x4dd4a0, 8) |
| call_arg | callee: (ram, 0x4dd440, 8) |
| call_arg | callee: (ram, 0x4ec150, 8) |
| call_arg | callee: (ram, 0x5052b0, 8) |
| call_arg | callee: (ram, 0x4e37b0, 8) |
| call_arg | callee: (ram, 0x4ef4d0, 8) |
| call_arg | callee: (ram, 0x4f0000, 8) |
| call_arg | callee: (ram, 0x4ef510, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00507c30["FUN_00507c30"]
    FUN_0053c680_caller["FUN_0053c680"]
    FUN_0053c680_caller --> FUN_00507c30
    FUN_004f0000_callee["FUN_004f0000"]
    FUN_00507c30 -->|"call"| FUN_004f0000_callee
    FUN_004da320_callee["FUN_004da320"]
    FUN_00507c30 -->|"call"| FUN_004da320_callee
    FUN_004dd4a0_callee["FUN_004dd4a0"]
    FUN_00507c30 -->|"call"| FUN_004dd4a0_callee
    FUN_004dd4a0_callee["FUN_004dd4a0"]
    FUN_00507c30 -->|"call"| FUN_004dd4a0_callee
    FUN_004dd440_callee["FUN_004dd440"]
    FUN_00507c30 -->|"call"| FUN_004dd440_callee
    FUN_004ec150_callee["FUN_004ec150"]
    FUN_00507c30 -->|"call"| FUN_004ec150_callee
    thunk_FUN_005052b8_callee["thunk_FUN_005052b8"]
    FUN_00507c30 -->|"call"| thunk_FUN_005052b8_callee
    FUN_004e37b0_callee["FUN_004e37b0"]
    FUN_00507c30 -->|"call"| FUN_004e37b0_callee
    FUN_004ef4d0_callee["FUN_004ef4d0"]
    FUN_00507c30 -->|"call"| FUN_004ef4d0_callee
    FUN_004f0000_callee["FUN_004f0000"]
    FUN_00507c30 -->|"call"| FUN_004f0000_callee
    FUN_004ef510_callee["FUN_004ef510"]
    FUN_00507c30 -->|"call"| FUN_004ef510_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053c680` | `—` | `0x53c680` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004f0000` | `—` | `0x4f0000` | `0x507c39` | No | No |  |
| `FUN_004da320` | `—` | `0x4da320` | `0x507c44` | No | No |  |
| `FUN_004dd4a0` | `—` | `0x4dd4a0` | `0x507c5a` | No | No |  |
| `FUN_004dd4a0` | `—` | `0x4dd4a0` | `0x507c6a` | No | No |  |
| `FUN_004dd440` | `—` | `0x4dd440` | `0x507c71` | No | No |  |
| `FUN_004ec150` | `—` | `0x4ec150` | `0x507c7c` | No | No |  |
| `thunk_FUN_005052b8` | `—` | `0x5052b0` | `0x507c81` | No | Yes | FUN_005052b8 |
| `FUN_004e37b0` | `—` | `0x4e37b0` | `0x507c86` | No | No |  |
| `FUN_004ef4d0` | `—` | `0x4ef4d0` | `0x507c90` | No | No |  |
| `FUN_004f0000` | `—` | `0x4f0000` | `0x507c9a` | No | No |  |
| `FUN_004ef510` | `—` | `0x4ef510` | `0x507ca6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c78e` | FUN_0053c680 | — | UNCONDITIONAL_CALL | Yes | Yes |
