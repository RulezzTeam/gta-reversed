# Function: `FUN_0055b08d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55b08d` |
| **Signature** | `undefined FUN_0055b08d(void)` |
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
    BB0["Block 0\n0x55a8d4\n0x55b0a1"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55a8d4 | 0x55b0a1 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x718660, 8) |
| call_arg | callee: (ram, 0x719240, 8) |
| call_arg | callee: (ram, 0x718600, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x821bb5, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0055b08d["FUN_0055b08d"]
    FUN_00401240_caller["FUN_00401240"]
    FUN_00401240_caller --> FUN_0055b08d
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_0055b08d -->|"call"| FUN_006a0050_callee
    FUN_00718660_callee["FUN_00718660"]
    FUN_0055b08d -->|"call"| FUN_00718660_callee
    FUN_00719240_callee["FUN_00719240"]
    FUN_0055b08d -->|"call"| FUN_00719240_callee
    FUN_00718600_callee["FUN_00718600"]
    FUN_0055b08d -->|"call"| FUN_00718600_callee
    FUN_00821bb5_callee["FUN_00821bb5"]
    FUN_0055b08d -->|"call"| FUN_00821bb5_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401240` | `—` | `0x401240` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x55a8de` | No | No |  |
| `FUN_00718660` | `—` | `0x718660` | `0x55a8e9` | No | No |  |
| `FUN_00719240` | `—` | `0x719240` | `0x55a8f3` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x55a902` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x55b099` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401253` | FUN_00401240 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb71510` | — | FUN_0055b08d | — | DATA | Yes | Yes |
