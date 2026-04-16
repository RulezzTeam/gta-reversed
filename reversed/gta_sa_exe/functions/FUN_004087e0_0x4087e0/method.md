# Function: `FUN_004087e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4087e0` |
| **Signature** | `undefined FUN_004087e0(void)` |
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
    BB0["Block 0\n0x4087e0\n0x4087f4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4087e0 | 0x4087f4 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x404c95, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004087e0["FUN_004087e0"]
    FUN_00584b50_caller["FUN_00584b50"]
    FUN_00584b50_caller --> FUN_004087e0
    FUN_00405175_caller["FUN_00405175"]
    FUN_00405175_caller --> FUN_004087e0
    FUN_0065ffe0_caller["FUN_0065ffe0"]
    FUN_0065ffe0_caller --> FUN_004087e0
    FUN_00408cb0_caller["FUN_00408cb0"]
    FUN_00408cb0_caller --> FUN_004087e0
    FUN_006f7900_caller["FUN_006f7900"]
    FUN_006f7900_caller --> FUN_004087e0
    FUN_0046cf00_caller["FUN_0046cf00"]
    FUN_0046cf00_caller --> FUN_004087e0
    FUN_0040c450_caller["FUN_0040c450"]
    FUN_0040c450_caller --> FUN_004087e0
    FUN_0040bbb0_caller["FUN_0040bbb0"]
    FUN_0040bbb0_caller --> FUN_004087e0
    FUN_0046cd80_caller["FUN_0046cd80"]
    FUN_0046cd80_caller --> FUN_004087e0
    FUN_0040b700_caller["FUN_0040b700"]
    FUN_0040b700_caller --> FUN_004087e0
    FUN_015663b0_caller["FUN_015663b0"]
    FUN_015663b0_caller --> FUN_004087e0
    FUN_0040c6b0_caller["FUN_0040c6b0"]
    FUN_0040c6b0_caller --> FUN_004087e0
    FUN_004087f9_caller["FUN_004087f9"]
    FUN_004087f9_caller --> FUN_004087e0
    FUN_0156c100_caller["FUN_0156c100"]
    FUN_0156c100_caller --> FUN_004087e0
    FUN_0043a570_caller["FUN_0043a570"]
    FUN_0043a570_caller --> FUN_004087e0
    FUN_0040bbdb_caller["FUN_0040bbdb"]
    FUN_0040bbdb_caller --> FUN_004087e0
    FUN_0061c7f0_caller["FUN_0061c7f0"]
    FUN_0061c7f0_caller --> FUN_004087e0
    FUN_00404c95_callee["FUN_00404c95"]
    FUN_004087e0 -->|"call"| FUN_00404c95_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00584b50` | `—` | `0x584b50` |
| `FUN_00405175` | `—` | `0x405175` |
| `FUN_0065ffe0` | `—` | `0x65ffe0` |
| `FUN_00408cb0` | `—` | `0x408cb0` |
| `FUN_006f7900` | `—` | `0x6f7900` |
| `FUN_0046cf00` | `—` | `0x46cf00` |
| `FUN_0040c450` | `—` | `0x40c450` |
| `FUN_0040bbb0` | `—` | `0x40bbb0` |
| `FUN_0046cd80` | `—` | `0x46cd80` |
| `FUN_0040b700` | `—` | `0x40b700` |
| `FUN_015663b0` | `—` | `0x15663b0` |
| `FUN_0040c6b0` | `—` | `0x40c6b0` |
| `FUN_004087f9` | `—` | `0x4087f9` |
| `FUN_0156c100` | `—` | `0x156c100` |
| `FUN_0043a570` | `—` | `0x43a570` |
| `FUN_0040bbdb` | `—` | `0x40bbdb` |
| `FUN_0061c7f0` | `—` | `0x61c7f0` |
| `FUN_005a8120` | `—` | `0x5a8120` |
| `FUN_00404de0` | `—` | `0x404de0` |
| `FUN_00450a60` | `—` | `0x450a60` |
| `FUN_015703e0` | `—` | `0x15703e0` |
| `FUN_0040c270` | `—` | `0x40c270` |
| `FUN_01565690` | `—` | `0x1565690` |
| `FUN_00639cb0` | `—` | `0x639cb0` |
| `FUN_00724e40` | `—` | `0x724e40` |
| `FUN_0048b590` | `—` | `0x48b590` |
| `FUN_0156d110` | `—` | `0x156d110` |
| `FUN_00447e40` | `—` | `0x447e40` |
| `FUN_00737c87` | `—` | `0x737c87` |
| `FUN_00627b20` | `—` | `0x627b20` |
| `FUN_005d2a20` | `—` | `0x5d2a20` |
| `FUN_0040aa10` | `—` | `0x40aa10` |
| `FUN_0040a56a` | `—` | `0x40a56a` |
| `FUN_00408e20` | `—` | `0x408e20` |
| `FUN_00430056` | `—` | `0x430056` |
| `FUN_006381a0` | `—` | `0x6381a0` |
| `FUN_006098f0` | `—` | `0x6098f0` |
| `FUN_00584c50` | `—` | `0x584c50` |
| `FUN_0043a0b6` | `—` | `0x43a0b6` |
| `FUN_00409d10` | `—` | `0x409d10` |
| `FUN_0156ed70` | `—` | `0x156ed70` |
| `FUN_006d16a0` | `—` | `0x6d16a0` |
| `FUN_0156d980` | `—` | `0x156d980` |
| `FUN_01565190` | `—` | `0x1565190` |
| `FUN_004453d0` | `—` | `0x4453d0` |
| `FUN_00410ad0` | `—` | `0x410ad0` |
| `FUN_006872c0` | `—` | `0x6872c0` |
| `FUN_00407100` | `—` | `0x407100` |
| `FUN_006899f0` | `—` | `0x6899f0` |
| `FUN_00410865` | `—` | `0x410865` |
| `FUN_006825b0` | `—` | `0x6825b0` |
| `FUN_006117f0` | `—` | `0x6117f0` |
| `FUN_0040eb70` | `—` | `0x40eb70` |
| `FUN_004d5e80` | `—` | `0x4d5e80` |
| `FUN_006f34d0` | `—` | `0x6f34d0` |
| `FUN_006cd2f0` | `—` | `0x6cd2f0` |
| `FUN_004053f0` | `—` | `0x4053f0` |
| `FUN_00409430` | `—` | `0x409430` |
| `FUN_00410c00` | `—` | `0x410c00` |
| `FUN_00623b10` | `—` | `0x623b10` |
| `FUN_005afd60` | `—` | `0x5afd60` |
| `FUN_004d5c10` | `—` | `0x4d5c10` |
| `FUN_005d44b0` | `—` | `0x5d44b0` |
| `FUN_00444817` | `—` | `0x444817` |
| `FUN_0056eb30` | `—` | `0x56eb30` |
| `FUN_00631730` | `—` | `0x631730` |
| `FUN_006823c0` | `—` | `0x6823c0` |
| `FUN_01563b30` | `—` | `0x1563b30` |
| `FUN_00553770` | `—` | `0x553770` |
| `FUN_005950d0` | `—` | `0x5950d0` |
| `FUN_0061b580` | `—` | `0x61b580` |
| `FUN_00722810` | `—` | `0x722810` |
| `FUN_00555698` | `—` | `0x555698` |
| `FUN_0040e170` | `—` | `0x40e170` |
| `FUN_00409050` | `—` | `0x409050` |
| `FUN_00438890` | `—` | `0x438890` |
| `FUN_00410e60` | `—` | `0x410e60` |
| `FUN_0064f860` | `—` | `0x64f860` |
| `FUN_00660d80` | `—` | `0x660d80` |
| `FUN_0156c970` | `—` | `0x156c970` |
| `FUN_00692ff0` | `—` | `0x692ff0` |
| `FUN_015629d0` | `—` | `0x15629d0` |
| `FUN_0044aa50` | `—` | `0x44aa50` |
| `FUN_00405780` | `—` | `0x405780` |
| `FUN_0156a8c0` | `—` | `0x156a8c0` |
| `FUN_0045ca76` | `—` | `0x45ca76` |
| `FUN_0040a2a0` | `—` | `0x40a2a0` |
| `FUN_0049b8d0` | `—` | `0x49b8d0` |
| `FUN_0067b5c0` | `—` | `0x67b5c0` |
| `FUN_005e8910` | `—` | `0x5e8910` |
| `FUN_006d64f0` | `—` | `0x6d64f0` |
| `FUN_0045f59b` | `—` | `0x45f59b` |
| `FUN_01566460` | `—` | `0x1566460` |
| `FUN_015638d0` | `—` | `0x15638d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00404c95` | `—` | `0x404c95` | `0x4087f4` | No | No |  |

## Reference Graph

**Incoming:** 209 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40e262` | FUN_0040e170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40892d` | FUN_004087f9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x408dfc` | FUN_00408cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c87f` | FUN_0040c6b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c957` | FUN_0040c6b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c9a8` | FUN_0040c6b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c9f9` | FUN_0040c6b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40ed16` | FUN_0040eb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x405395` | FUN_00405175 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x409492` | FUN_00409430 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156c29f` | FUN_0156c100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156c2ae` | FUN_0156c100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c429` | FUN_0040c270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c506` | FUN_0040c450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x408ef4` | FUN_00408e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x408f36` | FUN_00408e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x408f96` | FUN_00408e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x410a94` | FUN_00410865 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x15656e1` | FUN_01565690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5c62` | FUN_004d5c10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5c9d` | FUN_004d5c10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1566467` | FUN_01566460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1566473` | FUN_01566460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156647f` | FUN_01566460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x15638d4` | FUN_015638d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x584ccb` | FUN_00584c50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0030` | FUN_005afd60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b006b` | FUN_005afd60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40a612` | FUN_0040a56a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40a702` | FUN_0040a56a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40a9c4` | FUN_0040a56a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f894` | FUN_0064f860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f8a2` | FUN_0064f860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46ce68` | FUN_0046cd80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156644f` | FUN_015663b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a8153` | FUN_005a8120 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a8179` | FUN_005a8120 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724f37` | FUN_00724e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724f8d` | FUN_00724e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724fe3` | FUN_00724e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40710e` | FUN_00407100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156d9c6` | FUN_0156d980 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46cfdc` | FUN_0046cf00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x405810` | FUN_00405780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x410e8f` | FUN_00410e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x15651b9` | FUN_01565190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4050c3` | FUN_00404de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73830c` | FUN_00737c87 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40908c` | FUN_00409050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e894b` | FUN_005e8910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e895b` | FUN_005e8910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a5a5` | FUN_0043a570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a130` | FUN_0043a0b6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1570435` | FUN_015703e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49bba1` | FUN_0049b8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x595134` | FUN_005950d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40bc40` | FUN_0040bbdb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40bca0` | FUN_0040bbb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40bd5a` | FUN_0040bbb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40bd75` | FUN_0040bbb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x447e63` | FUN_00447e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156c97c` | FUN_0156c970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156c999` | FUN_0156c970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156a90c` | FUN_0156a8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45cca4` | FUN_0045ca76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156ede4` | FUN_0156ed70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156ef52` | FUN_0156ed70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56ec2a` | FUN_0056eb30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2a7f` | FUN_005d2a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d455c` | FUN_005d44b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4583` | FUN_005d44b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x409d6e` | FUN_00409d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x409fd9` | FUN_00409d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b5b3` | FUN_0061b580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b609` | FUN_0061b580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b638` | FUN_0061b580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b695` | FUN_0061b580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631766` | FUN_00631730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6381df` | FUN_006381a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x638221` | FUN_006381a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x639d38` | FUN_00639cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x639d56` | FUN_00639cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6600f9` | FUN_0065ffe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660dbb` | FUN_00660d80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6823f7` | FUN_006823c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6825e7` | FUN_006825b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x689b95` | FUN_006899f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6930d4` | FUN_00692ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d65da` | FUN_006d64f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f360e` | FUN_006f34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f362d` | FUN_006f34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x584b9e` | FUN_00584b50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d1726` | FUN_006d16a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d17bc` | FUN_006d16a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156d13c` | FUN_0156d110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x410cab` | FUN_00410c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c374` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1566413` | FUN_015663b0 | — | DATA | No | Yes |
| `0x5556ca` | FUN_00555698 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40a3b8` | FUN_0040a2a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40a3ce` | FUN_0040a2a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40ab4a` | FUN_0040aa10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40ab72` | FUN_0040aa10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40acfc` | FUN_0040aa10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x609b08` | FUN_006098f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x609bb3` | FUN_006098f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x629b2b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61c983` | FUN_0061c7f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x627b61` | FUN_00627b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6873aa` | FUN_006872c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64d0e5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66064f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661a05` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6623d4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662e65` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x663853` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66500a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67b5d3` | FUN_0067b5c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x682354` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691db0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623d7c` | FUN_00623b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47efb2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5e94` | FUN_004d5e80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1562ab8` | FUN_015629d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47503a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x450d1f` | FUN_00450a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x450d2c` | FUN_00450a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4385b7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4385c3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4385cf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4385db` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4385e7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4385f3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4385ff` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43860b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43861a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438626` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438897` | FUN_00438890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4388a3` | FUN_00438890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4388af` | FUN_00438890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4388bb` | FUN_00438890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4388c7` | FUN_00438890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4388d3` | FUN_00438890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4388df` | FUN_00438890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4388eb` | FUN_00438890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4388fa` | FUN_00438890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438b37` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438b43` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438b4f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438b5b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438b67` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438b73` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438b7f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438b8b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x430506` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445416` | FUN_004453d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4448e2` | FUN_00444817 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44491a` | FUN_00444817 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445386` | FUN_00444817 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44538e` | FUN_00444817 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44b5b5` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f5e2` | FUN_0045f59b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f715` | FUN_0045f59b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f853` | FUN_0045f59b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f986` | FUN_0045f59b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45fab9` | FUN_0045f59b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45fc00` | FUN_0045f59b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4054be` | FUN_004053f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1563ccc` | FUN_01563b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b727` | FUN_0040b700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b733` | FUN_0040b700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b77c` | FUN_0040b700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b788` | FUN_0040b700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b7d1` | FUN_0040b700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b7dd` | FUN_0040b700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b7e9` | FUN_0040b700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b845` | FUN_0040b700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b870` | FUN_0040b700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b914` | FUN_0040b700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b9db` | FUN_0040b700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b9ea` | FUN_0040b700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b9f9` | FUN_0040b700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40ba08` | FUN_0040b700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x410b93` | FUN_00410ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x553824` | FUN_00553770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cd35f` | FUN_006cd2f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f7b33` | FUN_006f7900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x611814` | FUN_006117f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x611824` | FUN_006117f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x611835` | FUN_006117f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x611845` | FUN_006117f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x611851` | FUN_006117f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x611861` | FUN_006117f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x611871` | FUN_006117f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61187e` | FUN_006117f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1570383` | FUN_01570230 | — | DATA | No | Yes |
| `0x554c1c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5549c0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439f11` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4395b7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
