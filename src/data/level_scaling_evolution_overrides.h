// Evolution overrides for level scaling
// These specify minimum levels for Pokémon that evolve via non-level methods
// (trade, stones, friendship, etc.) to ensure they don't appear at very low levels

const struct EvolutionOverride gEvolutionOverrides[] =
{
    // Trade evolutions with minimum levels
    { .species = SPECIES_GENGAR, .minimumLevel = 30 },
    { .species = SPECIES_ALAKAZAM, .minimumLevel = 30 },
    { .species = SPECIES_MACHAMP, .minimumLevel = 30 },
    { .species = SPECIES_GOLEM, .minimumLevel = 30 },
    { .species = SPECIES_STEELIX, .minimumLevel = 35 },
    { .species = SPECIES_SCIZOR, .minimumLevel = 40 },
    { .species = SPECIES_KINGDRA, .minimumLevel = 40 },
    { .species = SPECIES_PORYGON2, .minimumLevel = 30 },
    { .species = SPECIES_POLITOED, .minimumLevel = 30 },
    { .species = SPECIES_SLOWKING, .minimumLevel = 30 },
    { .species = SPECIES_HUNTAIL, .minimumLevel = 35 },
    { .species = SPECIES_GOREBYSS, .minimumLevel = 35 },
    { .species = SPECIES_MILOTIC, .minimumLevel = 35 },
    { .species = SPECIES_DUSKNOIR, .minimumLevel = 45 },
    { .species = SPECIES_ELECTIVIRE, .minimumLevel = 45 },
    { .species = SPECIES_MAGMORTAR, .minimumLevel = 45 },
    { .species = SPECIES_PORYGON_Z, .minimumLevel = 40 },
    { .species = SPECIES_RHYPERIOR, .minimumLevel = 45 },
    { .species = SPECIES_GIGALITH, .minimumLevel = 30 },
    { .species = SPECIES_CONKELDURR, .minimumLevel = 30 },
    { .species = SPECIES_ESCAVALIER, .minimumLevel = 35 },
    { .species = SPECIES_ACCELGOR, .minimumLevel = 35 },
    { .species = SPECIES_GOURGEIST, .minimumLevel = 40 },
    { .species = SPECIES_TREVENANT, .minimumLevel = 40 },
    { .species = SPECIES_SLURPUFF, .minimumLevel = 35 },
    { .species = SPECIES_AROMATISSE, .minimumLevel = 35 },

    // Stone evolutions with minimum levels
    { .species = SPECIES_RAICHU, .minimumLevel = 25 },
    { .species = SPECIES_CLEFABLE, .minimumLevel = 30 },
    { .species = SPECIES_WIGGLYTUFF, .minimumLevel = 30 },
    { .species = SPECIES_NINETALES, .minimumLevel = 30 },
    { .species = SPECIES_VILEPLUME, .minimumLevel = 30 },
    { .species = SPECIES_VICTREEBEL, .minimumLevel = 30 },
    { .species = SPECIES_POLIWRATH, .minimumLevel = 30 },
    { .species = SPECIES_ARCANINE, .minimumLevel = 35 },
    { .species = SPECIES_EXEGGUTOR, .minimumLevel = 35 },
    { .species = SPECIES_STARMIE, .minimumLevel = 30 },
    { .species = SPECIES_BELLOSSOM, .minimumLevel = 30 },
    { .species = SPECIES_SUNFLORA, .minimumLevel = 25 },
    { .species = SPECIES_DELCATTY, .minimumLevel = 25 },
    { .species = SPECIES_ROSERADE, .minimumLevel = 35 },
    { .species = SPECIES_TOGEKISS, .minimumLevel = 40 },
    { .species = SPECIES_LEAFEON, .minimumLevel = 30 },
    { .species = SPECIES_GLACEON, .minimumLevel = 30 },
    { .species = SPECIES_FROSLASS, .minimumLevel = 35 },
    { .species = SPECIES_WHIMSICOTT, .minimumLevel = 30 },
    { .species = SPECIES_LILLIGANT, .minimumLevel = 30 },
    { .species = SPECIES_CHANDELURE, .minimumLevel = 40 },
    { .species = SPECIES_AEGISLASH, .minimumLevel = 40 },
    { .species = SPECIES_FLORGES, .minimumLevel = 30 },

    // Friendship evolutions with minimum levels
    { .species = SPECIES_BLISSEY, .minimumLevel = 35 },
    { .species = SPECIES_CROBAT, .minimumLevel = 30 },
    { .species = SPECIES_ESPEON, .minimumLevel = 30 },
    { .species = SPECIES_UMBREON, .minimumLevel = 30 },
    { .species = SPECIES_LUCARIO, .minimumLevel = 35 },
    { .species = SPECIES_SYLVEON, .minimumLevel = 30 },

    // Special case evolutions
    { .species = SPECIES_GALLADE, .minimumLevel = 35 },

    // custom

    // item

    { .species = SPECIES_GLISCOR, .minimumLevel = 30 },
    { .species = SPECIES_WEAVILE, .minimumLevel = 30 },
    { .species = SPECIES_ALCREMIE, .minimumLevel = 30 },
    { .species = SPECIES_SNEASLER, .minimumLevel = 30 },
    { .species = SPECIES_URSALUNA, .minimumLevel = 30 },
    { .species = SPECIES_URSALUNA_BLOODMOON, .minimumLevel = 30 },
    { .species = SPECIES_FLAPPLE, .minimumLevel = 30 },
    { .species = SPECIES_APPLETUN, .minimumLevel = 30 },
    { .species = SPECIES_DIPPLIN, .minimumLevel = 30 },
    { .species = SPECIES_SLOWBRO_GALAR, .minimumLevel = 30 },
    { .species = SPECIES_SLOWKING_GALAR, .minimumLevel = 30 },
    { .species = SPECIES_POLTCHAGEIST, .minimumLevel = 30 },
    { .species = SPECIES_SINISTCHA, .minimumLevel = 30 },
    { .species = SPECIES_KLEAVOR, .minimumLevel = 40 },
    { .species = SPECIES_CERULEDGE, .minimumLevel = 40 },
    { .species = SPECIES_ARMAROUGE, .minimumLevel = 40 },
    { .species = SPECIES_ARCHALUDON, .minimumLevel = 50 },
    { .species = SPECIES_URSHIFU_RAPID_STRIKE, .minimumLevel = 60 },
    { .species = SPECIES_URSHIFU_SINGLE_STRIKE, .minimumLevel = 60 },

    // friendship

    { .species = SPECIES_ROSELIA, .minimumLevel = 30 },
    { .species = SPECIES_LOPUNNY, .minimumLevel = 30 },
    { .species = SPECIES_CHIMECHO, .minimumLevel = 30 },
    { .species = SPECIES_SNORLAX, .minimumLevel = 30 },
    { .species = SPECIES_SWOOBAT, .minimumLevel = 30 },
    { .species = SPECIES_LEAVANNY, .minimumLevel = 30 },
    { .species = SPECIES_SILVALLY, .minimumLevel = 50 },
    { .species = SPECIES_PERSIAN_ALOLA, .minimumLevel = 30 },
    { .species = SPECIES_FROSMOTH, .minimumLevel = 30 },

    // stone

    { .species = SPECIES_RAICHU_ALOLA, .minimumLevel = 30 },
    { .species = SPECIES_CRABOMINABLE, .minimumLevel = 30 },
    { .species = SPECIES_PROBOPASS, .minimumLevel = 30 },
    { .species = SPECIES_MAGNEZONE, .minimumLevel = 35 },
    { .species = SPECIES_VIKAVOLT, .minimumLevel = 30 },
    { .species = SPECIES_CETITAN, .minimumLevel = 30 },
    { .species = SPECIES_VULPIX_ALOLA, .minimumLevel = 30 },
    { .species = SPECIES_SANDSLASH_ALOLA, .minimumLevel = 30 },
    { .species = SPECIES_DARMANITAN_GALAR, .minimumLevel = 30 },
    { .species = SPECIES_LILLIGANT_HISUI, .minimumLevel = 30 },
    { .species = SPECIES_EXEGGUTOR_ALOLA, .minimumLevel = 30 },
    { .species = SPECIES_BELLIBOLT, .minimumLevel = 30 },
    { .species = SPECIES_SCOVILLAIN, .minimumLevel = 30 },

    //special

    { .species = SPECIES_RUNERIGUS, .minimumLevel = 30 },
    { .species = SPECIES_RABSCA, .minimumLevel = 30 },
    { .species = SPECIES_PAWMOT, .minimumLevel = 30 },
    { .species = SPECIES_MANTYKE, .minimumLevel = 30 },
    { .species = SPECIES_SHEDINJA, .minimumLevel = 30 },
    { .species = SPECIES_PANGORO, .minimumLevel = 30 },
    { .species = SPECIES_MALAMAR, .minimumLevel = 30 },
    { .species = SPECIES_GOODRA, .minimumLevel = 60 },
    { .species = SPECIES_GOODRA_HISUI, .minimumLevel = 60 },
    { .species = SPECIES_PALAFIN, .minimumLevel = 50 },
    { .species = SPECIES_KINGAMBIT, .minimumLevel = 50 },
    { .species = SPECIES_GHOLDENGO, .minimumLevel = 50 },
    { .species = SPECIES_MAUSHOLD, .minimumLevel = 25 },
    { .species = SPECIES_SIRFETCHD, .minimumLevel = 30 },
    { .species = SPECIES_BASCULEGION, .minimumLevel = 30 },
    { .species = SPECIES_MELMETAL, .minimumLevel = 30 },

    // move based

    { .species = SPECIES_MR_MIME, .minimumLevel = 25 },
    { .species = SPECIES_LICKILICKY, .minimumLevel = 30 },
    { .species = SPECIES_TANGROWTH, .minimumLevel = 30 },
    { .species = SPECIES_AMBIPOM, .minimumLevel = 30 },
    { .species = SPECIES_YANMEGA, .minimumLevel = 35 },
    { .species = SPECIES_MAMOSWINE, .minimumLevel = 35 },
    { .species = SPECIES_SUDOWOODO, .minimumLevel = 30 },
    { .species = SPECIES_TSAREENA, .minimumLevel = 30 },
    { .species = SPECIES_POIPOLE, .minimumLevel = 30 },
    { .species = SPECIES_MR_MIME_GALAR, .minimumLevel = 30 },
    { .species = SPECIES_GRAPPLOCT, .minimumLevel = 30 },
    { .species = SPECIES_OVERQWIL, .minimumLevel = 30 },
    { .species = SPECIES_WYRDEER, .minimumLevel = 30 },
    { .species = SPECIES_ANNIHILAPE, .minimumLevel = 30 },
    { .species = SPECIES_FARIGIRAF, .minimumLevel = 30 },
    { .species = SPECIES_DUDUNSPARCE, .minimumLevel = 30 },
    { .species = SPECIES_HYDRAPPLE, .minimumLevel = 30 },

    // trade
    
    { .species = SPECIES_GOLEM_ALOLA, .minimumLevel = 30 },

    // Sentinel - must be last
    { .species = SPECIES_NONE, .minimumLevel = 0 },
};
