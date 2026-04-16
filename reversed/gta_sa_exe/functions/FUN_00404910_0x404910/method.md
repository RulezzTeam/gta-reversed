# Function: `FUN_00404910`

| Property | Value |
| -------- | ----- |
| **Address** | `0x404910` |
| **Signature** | `undefined FUN_00404910(void)` |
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
    BB0["Block 0\n0x404910\n0x404925"]
    BB1["Block 1\n0x404934\n0x404936"]
    BB2["Block 2\n0x404927\n0x404931"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x404910 | 0x404925 | 0 | 2 |
| 1 | 0x404934 | 0x404936 | 1 | 0 |
| 2 | 0x404927 | 0x404931 | 1 | 0 |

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
    FUN_00404910["FUN_00404910"]
    FUN_0046b460_caller["FUN_0046b460"]
    FUN_0046b460_caller --> FUN_00404910
    FUN_0048b590_caller["FUN_0048b590"]
    FUN_0048b590_caller --> FUN_00404910
    FUN_00587000_caller["FUN_00587000"]
    FUN_00587000_caller --> FUN_00404910
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0046b460` | `—` | `0x46b460` |
| `FUN_0048b590` | `—` | `0x48b590` |
| `FUN_00587000` | `—` | `0x587000` |

## Reference Graph

**Incoming:** 250 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46b5ad` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46b76d` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46b7b3` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46b7f3` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46b8d7` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bcfe` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bf82` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bfed` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c071` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c1dd` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c5b6` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46ca07` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b76f` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48baad` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48bb66` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48bbbb` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48bff9` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c040` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c140` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c432` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c51c` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x496f4c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x496f9a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4970d1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4971e6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49723e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49763b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49766c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497a9b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497d11` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49830b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498751` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4987ac` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498acf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58707c` | FUN_00587000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d02f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d03e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d0a5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d101` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d1f4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d4e3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484260` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d542` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d5c5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d68f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d9f7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48da60` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48dad3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48447d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48dccc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484670` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d18b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d334` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d431` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d464` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4772b2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47740d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477461` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4774af` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47755b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d674` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4775c9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477621` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484c1c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4776d9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477723` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477752` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d6b0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477abc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d924` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d9c5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46daa1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f650` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f837` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f8a5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46de59` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e305` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e363` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e720` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e798` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e7d8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e898` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d31d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d4bd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d737` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469493` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4695bf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469624` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46967d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469acb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469b28` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e893` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ea40` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ed5a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46779f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4677f8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4678a3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ef17` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4678da` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4679bb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47a7f7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47a896` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ab6d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47abf3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470d3c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47adce` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470d65` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470dbf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47100b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49408c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b15a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471072` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494109` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b287` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b296` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4711f7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494175` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49420b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471270` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4712f4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b359` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b3d1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b444` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489773` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494549` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4713d1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4714bb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489b0b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49485a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494929` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b772` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494a2e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494aa4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489def` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489f1b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a039` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a08a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494fbe` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a11c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a18e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47bb2f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47bb3e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47bc12` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4951f5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x495290` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x495303` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471b65` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471bb6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x495377` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x495386` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471c58` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47befd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471cff` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471d90` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x495778` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4957ab` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c325` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c45b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x495c93` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47cabe` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47cb5a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47cd87` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47cdea` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ce39` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x479def` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47a09f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47a0ea` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47fdf3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48015d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480233` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48053c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480693` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a434` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a7c9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a877` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a918` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a9f9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48aae5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ab8f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48abf0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ace3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ae7f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48aeaf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b15c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b27e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b2c5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b320` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b37b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48092e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480e2a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474994` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4749d1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47276e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474b91` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474bea` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4728a4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474c91` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4750ba` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47518f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475342` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
