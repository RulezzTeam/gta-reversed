# Function: `FUN_005ba690`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ba690` |
| **Signature** | `undefined FUN_005ba690(void)` |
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
    BB0["Block 0\n0x5ba690\n0x5ba841"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ba690 | 0x5ba841 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puVar2` | local | 2 |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x731c80, 8) |
| call_arg | callee: (ram, 0x7320b0, 8) |
| call_arg | callee: (ram, 0x731a00, 8) |
| call_arg | callee: (ram, 0x7316a0, 8) |
| call_arg | callee: (ram, 0x7319c0, 8) |
| call_arg | callee: (ram, 0x7272b0, 8) |
| call_arg | callee: (ram, 0x7272b0, 8) |
| call_arg | callee: (ram, 0x7187c0, 8) |
| call_arg | callee: (ram, 0x719380, 8) |
| call_arg | callee: (ram, 0x719400, 8) |
| call_arg | callee: (ram, 0x719420, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x719430, 8) |
| call_arg | callee: (ram, 0x719610, 8) |
| call_arg | callee: (ram, 0x719600, 8) |
| call_arg | callee: (ram, 0x7194d0, 8) |
| call_arg | callee: (ram, 0x7194e0, 8) |
| call_arg | callee: (ram, 0x7195c0, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x7195e0, 8) |
| call_arg | callee: (ram, 0x7195b0, 8) |
| call_arg | callee: (ram, 0x719490, 8) |
| call_arg | callee: (ram, 0x7194f0, 8) |
| call_arg | callee: (ram, 0x719500, 8) |
| call_arg | callee: (ram, 0x719570, 8) |
| call_arg | callee: (ram, 0x7316b0, 8) |
| call_arg | callee: (ram, 0x731c80, 8) |
| call_arg | callee: (ram, 0x7320b0, 8) |
| call_arg | callee: (ram, 0x731a00, 8) |
| call_arg | callee: (ram, 0x7316a0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_005ba690["FUN_005ba690"]
    FUN_005bd600_caller["FUN_005bd600"]
    FUN_005bd600_caller --> FUN_005ba690
    FUN_00731c80_callee["FUN_00731c80"]
    FUN_005ba690 -->|"call"| FUN_00731c80_callee
    FUN_007320b0_callee["FUN_007320b0"]
    FUN_005ba690 -->|"call"| FUN_007320b0_callee
    FUN_00731a00_callee["FUN_00731a00"]
    FUN_005ba690 -->|"call"| FUN_00731a00_callee
    FUN_007316a0_callee["FUN_007316a0"]
    FUN_005ba690 -->|"call"| FUN_007316a0_callee
    FUN_007319c0_callee["FUN_007319c0"]
    FUN_005ba690 -->|"call"| FUN_007319c0_callee
    FUN_007272b0_callee["FUN_007272b0"]
    FUN_005ba690 -->|"call"| FUN_007272b0_callee
    FUN_007272b0_callee["FUN_007272b0"]
    FUN_005ba690 -->|"call"| FUN_007272b0_callee
    FUN_007187c0_callee["FUN_007187c0"]
    FUN_005ba690 -->|"call"| FUN_007187c0_callee
    FUN_00719380_callee["FUN_00719380"]
    FUN_005ba690 -->|"call"| FUN_00719380_callee
    FUN_00719400_callee["FUN_00719400"]
    FUN_005ba690 -->|"call"| FUN_00719400_callee
    FUN_00719420_callee["FUN_00719420"]
    FUN_005ba690 -->|"call"| FUN_00719420_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_005ba690 -->|"call"| FUN_007170c0_callee
    FUN_00719430_callee["FUN_00719430"]
    FUN_005ba690 -->|"call"| FUN_00719430_callee
    FUN_00719610_callee["FUN_00719610"]
    FUN_005ba690 -->|"call"| FUN_00719610_callee
    FUN_00719600_callee["FUN_00719600"]
    FUN_005ba690 -->|"call"| FUN_00719600_callee
    FUN_007194d0_callee["FUN_007194d0"]
    FUN_005ba690 -->|"call"| FUN_007194d0_callee
    FUN_007194e0_callee["FUN_007194e0"]
    FUN_005ba690 -->|"call"| FUN_007194e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005bd600` | `—` | `0x5bd600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00731c80` | `—` | `0x731c80` | `0x5ba697` | No | No |  |
| `FUN_007320b0` | `—` | `0x7320b0` | `0x5ba6a4` | No | No |  |
| `FUN_00731a00` | `—` | `0x731a00` | `0x5ba6aa` | No | No |  |
| `FUN_007316a0` | `—` | `0x7316a0` | `0x5ba6af` | No | No |  |
| `FUN_007319c0` | `—` | `0x7319c0` | `0x5ba6b5` | No | No |  |
| `FUN_007272b0` | `—` | `0x7272b0` | `0x5ba6cc` | No | No |  |
| `FUN_007272b0` | `—` | `0x7272b0` | `0x5ba6e0` | No | No |  |
| `FUN_007187c0` | `—` | `0x7187c0` | `0x5ba6e5` | No | No |  |
| `FUN_00719380` | `—` | `0x719380` | `0x5ba6f4` | No | No |  |
| `FUN_00719400` | `—` | `0x719400` | `0x5ba708` | No | No |  |
| `FUN_00719420` | `—` | `0x719420` | `0x5ba70f` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x5ba72c` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x5ba734` | No | No |  |
| `FUN_00719610` | `—` | `0x719610` | `0x5ba73b` | No | No |  |
| `FUN_00719600` | `—` | `0x719600` | `0x5ba742` | No | No |  |
| `FUN_007194d0` | `—` | `0x7194d0` | `0x5ba753` | No | No |  |
| `FUN_007194e0` | `—` | `0x7194e0` | `0x5ba761` | No | No |  |
| `FUN_007195c0` | `—` | `0x7195c0` | `0x5ba76a` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x5ba78a` | No | No |  |
| `FUN_007195e0` | `—` | `0x7195e0` | `0x5ba792` | No | No |  |
| `FUN_007195b0` | `—` | `0x7195b0` | `0x5ba799` | No | No |  |
| `FUN_00719490` | `—` | `0x719490` | `0x5ba7a0` | No | No |  |
| `FUN_007194f0` | `—` | `0x7194f0` | `0x5ba7a7` | No | No |  |
| `FUN_00719500` | `—` | `0x719500` | `0x5ba7b1` | No | No |  |
| `FUN_00719570` | `—` | `0x719570` | `0x5ba7b8` | No | No |  |
| `FUN_007316b0` | `—` | `0x7316b0` | `0x5ba7bd` | No | No |  |
| `FUN_00731c80` | `—` | `0x731c80` | `0x5ba7c7` | No | No |  |
| `FUN_007320b0` | `—` | `0x7320b0` | `0x5ba7d4` | No | No |  |
| `FUN_00731a00` | `—` | `0x731a00` | `0x5ba7da` | No | No |  |
| `FUN_007316a0` | `—` | `0x7316a0` | `0x5ba7df` | No | No |  |
| `FUN_007319c0` | `—` | `0x7319c0` | `0x5ba7e5` | No | No |  |
| `FUN_007272b0` | `—` | `0x7272b0` | `0x5ba7fc` | No | No |  |
| `FUN_007272b0` | `—` | `0x7272b0` | `0x5ba810` | No | No |  |
| `FUN_007272b0` | `—` | `0x7272b0` | `0x5ba824` | No | No |  |
| `FUN_007272b0` | `—` | `0x7272b0` | `0x5ba838` | No | No |  |
| `FUN_007316b0` | `—` | `0x7316b0` | `0x5ba841` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5bd76a` | FUN_005bd600 | — | UNCONDITIONAL_CALL | Yes | Yes |
