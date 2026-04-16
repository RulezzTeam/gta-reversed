# Function: `FUN_00607300`

| Property | Value |
| -------- | ----- |
| **Address** | `0x607300` |
| **Signature** | `undefined FUN_00607300(void)` |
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
    BB0["Block 0\n0x607300\n0x607399"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x607300 | 0x607399 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_4` | local | 7 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 8 |
| `pvStack_c` | local | 8 |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a2e0, 8) |
| call_arg | callee: (ram, 0x61a150, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5ff9d0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5ff9d0, 8) |
| call_arg | callee: (ram, 0x4ab980, 8) |
| call_arg | callee: (ram, 0x4c3ec0, 8) |
| call_arg | callee: (ram, 0x6816d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00607300["FUN_00607300"]
    FUN_005deb90_caller["FUN_005deb90"]
    FUN_005deb90_caller --> FUN_00607300
    FUN_005e8627_caller["FUN_005e8627"]
    FUN_005e8627_caller --> FUN_00607300
    FUN_0061a2e0_callee["FUN_0061a2e0"]
    FUN_00607300 -->|"call"| FUN_0061a2e0_callee
    FUN_0061a150_callee["FUN_0061a150"]
    FUN_00607300 -->|"call"| FUN_0061a150_callee
    FUN_005ff9d0_callee["FUN_005ff9d0"]
    FUN_00607300 -->|"call"| FUN_005ff9d0_callee
    FUN_005ff9d0_callee["FUN_005ff9d0"]
    FUN_00607300 -->|"call"| FUN_005ff9d0_callee
    FUN_004ab980_callee["FUN_004ab980"]
    FUN_00607300 -->|"call"| FUN_004ab980_callee
    FUN_004c3ec0_callee["FUN_004c3ec0"]
    FUN_00607300 -->|"call"| FUN_004c3ec0_callee
    FUN_006816d0_callee["FUN_006816d0"]
    FUN_00607300 -->|"call"| FUN_006816d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005deb90` | `—` | `0x5deb90` |
| `FUN_005e8627` | `—` | `0x5e8627` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a2e0` | `—` | `0x61a2e0` | `0x607328` | No | No |  |
| `FUN_0061a150` | `—` | `0x61a150` | `0x60732f` | No | No |  |
| `FUN_005ff9d0` | `—` | `0x5ff9d0` | `0x607345` | No | No |  |
| `FUN_005ff9d0` | `—` | `0x5ff9d0` | `0x60735b` | No | No |  |
| `FUN_004ab980` | `—` | `0x4ab980` | `0x607368` | No | No |  |
| `FUN_004c3ec0` | `—` | `0x4c3ec0` | `0x607375` | No | No |  |
| `FUN_006816d0` | `—` | `0x6816d0` | `0x607385` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e878d` | FUN_005e8627 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5deb93` | FUN_005deb90 | — | UNCONDITIONAL_CALL | Yes | Yes |
