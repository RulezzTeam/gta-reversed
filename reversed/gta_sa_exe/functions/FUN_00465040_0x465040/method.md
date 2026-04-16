# Function: `FUN_00465040`

| Property | Value |
| -------- | ----- |
| **Address** | `0x465040` |
| **Signature** | `undefined FUN_00465040(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x465040\n0x465055"]
    BB1["Block 1\n0x465064\n0x465066"]
    BB2["Block 2\n0x465057\n0x465061"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x465040 | 0x465055 | 0 | 2 |
| 1 | 0x465064 | 0x465066 | 1 | 0 |
| 2 | 0x465057 | 0x465061 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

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
    FUN_00465040["FUN_00465040"]
    FUN_0046b460_caller["FUN_0046b460"]
    FUN_0046b460_caller --> FUN_00465040
    FUN_0048b590_caller["FUN_0048b590"]
    FUN_0048b590_caller --> FUN_00465040
    FUN_00587000_caller["FUN_00587000"]
    FUN_00587000_caller --> FUN_00465040
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0046b460` | `—` | `0x46b460` |
| `FUN_0048b590` | `—` | `0x48b590` |
| `FUN_00587000` | `—` | `0x587000` |

## Reference Graph

**Incoming:** 93 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46bd43` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bd81` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bdaa` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46be45` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c6fa` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c75c` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c99e` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c091` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c0de` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c2b3` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c50a` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48cb3f` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497d7f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497d8e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497d9d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4981d9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5870a9` | FUN_00587000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47635c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4763d0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4764c4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476544` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476579` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4765b6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4765ea` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483e0b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4767c7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4841f9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d637` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d9c8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47719e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d709` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d73e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48507e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d769` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4779bc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46de74` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e818` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46ea12` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d57d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d5df` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d7a1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4698d8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ed6e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47a937` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47aa16` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470b42` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470ba6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470c22` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470c97` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4944b7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b51f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4897b4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494520` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489ac4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b7b7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47192c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494c21` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494cee` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49543b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4954f8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4956e9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x472129` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x495bc7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x495bd6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x495c80` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47cce4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47cd03` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47cd9b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47fe49` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a366` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a4f1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x472fea` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4754ce` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47362d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475c56` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473a16` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474160` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474170` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474338` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f012` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f093` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f193` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f27a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f477` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f4ff` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f754` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481cbb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48234e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482c7d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482cf1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48320e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483540` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483596` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
