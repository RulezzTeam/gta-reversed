# Function: `FUN_0145c14c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145c14c` |
| **Signature** | `undefined FUN_0145c14c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x145c14c\n0x145c166"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145c14c | 0x145c166 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145c04c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0145c14c["FUN_0145c14c"]
    FUN_014589ac_caller["FUN_014589ac"]
    FUN_014589ac_caller --> FUN_0145c14c
    FUN_01458aac_caller["FUN_01458aac"]
    FUN_01458aac_caller --> FUN_0145c14c
    FUN_0145c74c_caller["FUN_0145c74c"]
    FUN_0145c74c_caller --> FUN_0145c14c
    FUN_0145c20c_caller["FUN_0145c20c"]
    FUN_0145c20c_caller --> FUN_0145c14c
    FUN_014579cc_caller["FUN_014579cc"]
    FUN_014579cc_caller --> FUN_0145c14c
    FUN_014599cc_caller["FUN_014599cc"]
    FUN_014599cc_caller --> FUN_0145c14c
    FUN_0145993c_caller["FUN_0145993c"]
    FUN_0145993c_caller --> FUN_0145c14c
    FUN_014598ac_caller["FUN_014598ac"]
    FUN_014598ac_caller --> FUN_0145c14c
    FUN_01458c3c_caller["FUN_01458c3c"]
    FUN_01458c3c_caller --> FUN_0145c14c
    FUN_014585ac_caller["FUN_014585ac"]
    FUN_014585ac_caller --> FUN_0145c14c
    FUN_0145804c_caller["FUN_0145804c"]
    FUN_0145804c_caller --> FUN_0145c14c
    FUN_01463abc_caller["FUN_01463abc"]
    FUN_01463abc_caller --> FUN_0145c14c
    FUN_014578fc_caller["FUN_014578fc"]
    FUN_014578fc_caller --> FUN_0145c14c
    FUN_01459dfc_caller["FUN_01459dfc"]
    FUN_01459dfc_caller --> FUN_0145c14c
    FUN_01457e0c_caller["FUN_01457e0c"]
    FUN_01457e0c_caller --> FUN_0145c14c
    FUN_0145910c_caller["FUN_0145910c"]
    FUN_0145910c_caller --> FUN_0145c14c
    FUN_0145974c_caller["FUN_0145974c"]
    FUN_0145974c_caller --> FUN_0145c14c
    FUN_0145c04c_callee["FUN_0145c04c"]
    FUN_0145c14c -->|"call"| FUN_0145c04c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014589ac` | `—` | `0x14589ac` |
| `FUN_01458aac` | `—` | `0x1458aac` |
| `FUN_0145c74c` | `—` | `0x145c74c` |
| `FUN_0145c20c` | `—` | `0x145c20c` |
| `FUN_014579cc` | `—` | `0x14579cc` |
| `FUN_014599cc` | `—` | `0x14599cc` |
| `FUN_0145993c` | `—` | `0x145993c` |
| `FUN_014598ac` | `—` | `0x14598ac` |
| `FUN_01458c3c` | `—` | `0x1458c3c` |
| `FUN_014585ac` | `—` | `0x14585ac` |
| `FUN_0145804c` | `—` | `0x145804c` |
| `FUN_01463abc` | `—` | `0x1463abc` |
| `FUN_014578fc` | `—` | `0x14578fc` |
| `FUN_01459dfc` | `—` | `0x1459dfc` |
| `FUN_01457e0c` | `—` | `0x1457e0c` |
| `FUN_0145910c` | `—` | `0x145910c` |
| `FUN_0145974c` | `—` | `0x145974c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145c04c` | `—` | `0x145c04c` | `0x145c15d` | No | No |  |

## Reference Graph

**Incoming:** 123 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1457920` | FUN_014578fc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1457937` | FUN_014578fc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14579ec` | FUN_014579cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1457d13` | FUN_014579cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1457d37` | FUN_014579cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1457d59` | FUN_014579cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14585d8` | FUN_014585ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145861c` | FUN_014585ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145863d` | FUN_014585ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145865e` | FUN_014585ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145868b` | FUN_014585ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14586c9` | FUN_014585ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14586fd` | FUN_014585ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1458720` | FUN_014585ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1458768` | FUN_014585ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14587a3` | FUN_014585ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14589e6` | FUN_014589ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1458b72` | FUN_01458aac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1458c0b` | FUN_01458aac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1458d23` | FUN_01458c3c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1458ee0` | FUN_01458c3c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1458f66` | FUN_01458c3c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1458fbb` | FUN_01458c3c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1458ff1` | FUN_01458c3c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459027` | FUN_01458c3c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145905d` | FUN_01458c3c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459085` | FUN_01458c3c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1457e39` | FUN_01457e0c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14580df` | FUN_0145804c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145810d` | FUN_0145804c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145813b` | FUN_0145804c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145816e` | FUN_0145804c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14581a4` | FUN_0145804c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14581df` | FUN_0145804c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459124` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145919e` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14591c6` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459333` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145935b` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459383` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14593ab` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14593d3` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14593fb` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459423` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145944b` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459473` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145949b` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14594c3` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14594eb` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459513` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459534` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145955c` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459584` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14595ac` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14595d4` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14595fc` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459624` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145964c` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459674` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145969c` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14596c4` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14596ec` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459714` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14598e1` | FUN_014598ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459907` | FUN_014598ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145981d` | FUN_0145974c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459971` | FUN_0145993c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459997` | FUN_0145993c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459a20` | FUN_014599cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459a3d` | FUN_014599cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459a8d` | FUN_014599cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459aaa` | FUN_014599cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459af0` | FUN_014599cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459e1b` | FUN_01459dfc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459e4e` | FUN_01459dfc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459e7b` | FUN_01459dfc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459fce` | FUN_01459dfc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145a059` | FUN_01459dfc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145a096` | FUN_01459dfc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145a121` | FUN_01459dfc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145a15e` | FUN_01459dfc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145a1e9` | FUN_01459dfc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145c249` | FUN_0145c20c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145c26f` | FUN_0145c20c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145c2c4` | FUN_0145c20c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145c78e` | FUN_0145c74c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1463b45` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1463b79` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1463bae` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1463c16` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1463c2c` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1463ca8` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1463ce0` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1463d41` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1463d76` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1463e1c` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1463e61` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1463e9f` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1463ed3` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1463f14` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1463f52` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1463f87` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1463fbb` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1463ff0` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1464025` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14640e5` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146411b` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1464152` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14641b1` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14641ed` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146420c` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146427e` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14642b4` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146430f` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1464359` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14643a8` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14643e9` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146442a` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1464468` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146449d` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14644d1` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1464506` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146453b` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
