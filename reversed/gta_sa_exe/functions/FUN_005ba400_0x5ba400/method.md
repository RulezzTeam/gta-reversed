# Function: `FUN_005ba400`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ba400` |
| **Signature** | `undefined FUN_005ba400(void)` |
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
    BB0["Block 0\n0x5ba400\n0x5ba483"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ba400 | 0x5ba483 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uVar1` | local | 4 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53ded0, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x541a70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x541a70, 8) |
| call_arg | callee: (ram, 0x730ac0, 8) |
| call_arg | callee: (ram, 0x53ded0, 8) |
| call_arg | callee: (ram, 0x5c0500, 8) |
| call_arg | callee: (ram, 0x5a3ea0, 8) |
| call_arg | callee: (ram, 0x6e3f90, 8) |
| call_arg | callee: (ram, 0x7067c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005ba400["FUN_005ba400"]
    FUN_0053bc80_caller["FUN_0053bc80"]
    FUN_0053bc80_caller --> FUN_005ba400
    FUN_0053ded0_callee["FUN_0053ded0"]
    FUN_005ba400 -->|"call"| FUN_0053ded0_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_005ba400 -->|"call"| FUN_0053fb70_callee
    FUN_00541a70_callee["FUN_00541a70"]
    FUN_005ba400 -->|"call"| FUN_00541a70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_005ba400 -->|"call"| FUN_0053fb70_callee
    FUN_00541a70_callee["FUN_00541a70"]
    FUN_005ba400 -->|"call"| FUN_00541a70_callee
    FUN_00730ac0_callee["FUN_00730ac0"]
    FUN_005ba400 -->|"call"| FUN_00730ac0_callee
    FUN_0053ded0_callee["FUN_0053ded0"]
    FUN_005ba400 -->|"call"| FUN_0053ded0_callee
    FUN_005c0500_callee["FUN_005c0500"]
    FUN_005ba400 -->|"call"| FUN_005c0500_callee
    FUN_005a3ea0_callee["FUN_005a3ea0"]
    FUN_005ba400 -->|"call"| FUN_005a3ea0_callee
    FUN_006e3f90_callee["FUN_006e3f90"]
    FUN_005ba400 -->|"call"| FUN_006e3f90_callee
    FUN_007067c0_callee["FUN_007067c0"]
    FUN_005ba400 -->|"call"| FUN_007067c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bc80` | `—` | `0x53bc80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053ded0` | `—` | `0x53ded0` | `0x5ba40c` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x5ba41a` | No | No |  |
| `FUN_00541a70` | `—` | `0x541a70` | `0x5ba424` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x5ba42f` | No | No |  |
| `FUN_00541a70` | `—` | `0x541a70` | `0x5ba439` | No | No |  |
| `FUN_00730ac0` | `—` | `0x730ac0` | `0x5ba440` | No | No |  |
| `FUN_0053ded0` | `—` | `0x53ded0` | `0x5ba451` | No | No |  |
| `FUN_005c0500` | `—` | `0x5c0500` | `0x5ba45e` | No | No |  |
| `FUN_005a3ea0` | `—` | `0x5a3ea0` | `0x5ba468` | No | No |  |
| `FUN_006e3f90` | `—` | `0x6e3f90` | `0x5ba472` | No | No |  |
| `FUN_007067c0` | `—` | `0x7067c0` | `0x5ba47c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53bcd9` | FUN_0053bc80 | — | UNCONDITIONAL_CALL | Yes | Yes |
